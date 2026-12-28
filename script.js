
const movies = [{id:101, title:"Inception", genre:"Sci-Fi", rating:8.8, year:2010, icon:"🌌",
poster:"https://image.tmdb.org/t/p/w500/9gk7adHYeDvHkCSEqAvQNLV5Uge.jpg"},

{id:102, title:"Interstellar", genre:"Sci-Fi", rating:8.7, year:2014, icon:"🚀",
poster:"https://image.tmdb.org/t/p/w500/gEU2QniE6E77NI6lCU6MxlNBvIx.jpg"},

{id:103, title:"The Dark Knight", genre:"Action", rating:9.0, year:2008, icon:"🦇",
poster:"https://image.tmdb.org/t/p/w500/qJ2tW6WMUDux911r6m7haRef0WH.jpg"},

{id:104, title:"Titanic", genre:"Romance", rating:7.9, year:1997, icon:"🚢",
poster:"https://image.tmdb.org/t/p/w500/6VmFqApQRyZZzmiGOQq2C92jyvH.jpg"},
    {id:105, title:"Avatar", genre:"Sci-Fi", rating:7.9, year:2009, icon:"🌍",
poster:"https://image.tmdb.org/t/p/w500/kyeqWdyUXW608qlYkRqosgbbJyK.jpg"},

{id:106, title:"Joker", genre:"Thriller", rating:8.4, year:2019, icon:"🎭",
poster:"https://image.tmdb.org/t/p/w500/udDclJoHjfjb8Ekgsd4FDteOkCU.jpg"},

{id:107, title:"The Avengers", genre:"Action", rating:8.0, year:2012, icon:"⚡",
poster:"https://image.tmdb.org/t/p/w500/RYMX2wcKCBAr24UyPD7xwmjaTn.jpg"},

{id:108, title:"Coco", genre:"Animation", rating:8.4, year:2017, icon:"🎸",
poster:"https://image.tmdb.org/t/p/w500/6Ryitt95xrO8KXuqRGm1fUuNwqF.jpg"},

{id:109, title:"Frozen", genre:"Animation", rating:7.4, year:2013, icon:"❄️",
poster:"images/frozen.jpg"},

{id:110, title:"Dune", genre:"Sci-Fi", rating:8.0, year:2021, icon:"🏜️",
poster:"https://image.tmdb.org/t/p/w500/d5NXSklXo0qyIYkgV94XAgMIckC.jpg"},

{id:111, title:"The Notebook", genre:"Romance", rating:7.8, year:2004, icon:"❤️",
poster:"https://image.tmdb.org/t/p/w500/rNzQyW4f8B8cQeg7Dgj3n6eT5k9.jpg"},

{id:112, title:"John Wick", genre:"Action", rating:7.4, year:2014, icon:"🎯",
poster:"https://image.tmdb.org/t/p/w500/fZPSd91yGE9fCcCe6OoQr6E3Bev.jpg"},

{id:113, title:"Parasite", genre:"Thriller", rating:8.5, year:2019, icon:"🏠",
poster:"https://image.tmdb.org/t/p/w500/7IiTTgloJzvGI1TAYymCfbfl3vT.jpg"},

{id:114, title:"Toy Story", genre:"Animation", rating:8.3, year:1995, icon:"🧸",
poster:"https://image.tmdb.org/t/p/w500/uXDfjJbdP4ijW5hWSBrPrlKpxab.jpg"},

{id:115, title:"La La Land", genre:"Romance", rating:8.0, year:2016, icon:"🎹",
poster:"https://image.tmdb.org/t/p/w500/uDO8zWDhfWwoFdKS4fzkUJt0Rf0.jpg"},

{id:116, title:"Shutter Island", genre:"Thriller", rating:8.2, year:2010, icon:"🧩",
poster:"https://image.tmdb.org/t/p/w500/kve20tXwUZpu4GUX8l6X7Z4jmL6.jpg"},

{id:117, title:"Gladiator", genre:"Action", rating:8.5, year:2000, icon:"⚔️",
poster:"https://image.tmdb.org/t/p/w500/ty8TGRuvJLPUmAR1H1nRIsgwvim.jpg"},

{id:118, title:"Up", genre:"Animation", rating:8.3, year:2009, icon:"🎈",
poster:"https://image.tmdb.org/t/p/w500/mFvoEwSfLqbcWwFsDjQebn9bzFe.jpg"},

{id:119, title:"Gravity", genre:"Sci-Fi", rating:7.7, year:2013, icon:"🪐",
poster:"https://image.tmdb.org/t/p/w500/kZ2nZw8D681aphje8NJi8EfbL1U.jpg"},

{id:120, title:"The Conjuring", genre:"Horror", rating:7.5, year:2013, icon:"👻",
poster:"https://image.tmdb.org/t/p/w500/9lLuhV703HGCbnz6FxnqCwIwzAZ.jpg"},
];

const movieList = document.getElementById("movieList");
const searchInput = document.getElementById("searchInput");
const searchBtn = document.getElementById("searchBtn");
const sortSelect = document.getElementById("sortSelect");
const genreButtons = document.querySelectorAll(".genre-btn");
const genreSelect = document.getElementById("genreSelect");
const recommendBtn = document.getElementById("recommendBtn");

let selectedGenre = "All";
let searchText = "";
let sortType = "default";
let recommendationMode = false;

// Display movies
function displayMovies(list) {

    movieList.innerHTML = "";

    if (list.length === 0) {
        movieList.innerHTML =
            '<p class="no-results">No movies found. Try another search!</p>';
        return;
    }

    list.forEach(movie => {

        const card = document.createElement("div");
        card.className = "movie-card";

        
            card.innerHTML = `
    <div class="movie-poster">
        ${movie.poster
            ? `<img src="${movie.poster}" alt="${movie.title} poster"
                 loading="lazy"
                 onerror="this.style.display='none'">`
            : `<span>${movie.icon}</span>`
        }
    </div>

    <div class="movie-info">
        <h3>${movie.title}</h3>
        <p>${movie.genre} • ${movie.year}</p>
        <p class="rating">★ ${movie.rating} / 10</p>
    </div>
`;

        movieList.appendChild(card);
    });
}

// Filter and sort movies
function updateMovies() {

    let filtered = movies.filter(movie => {

        const matchesGenre =
            selectedGenre === "All" ||
            movie.genre === selectedGenre;

        
const matchesSearch =
    movie.title.toLowerCase().includes(searchText) ||
    movie.genre.toLowerCase().includes(searchText) ||
    movie.year.toString().includes(searchText) ||
    movie.rating.toString().includes(searchText);

        return matchesGenre && matchesSearch;
    });

    if (sortType === "rating" || recommendationMode) {
        filtered.sort((a, b) => b.rating - a.rating);
    }

    if (sortType === "year") {
        filtered.sort((a, b) => a.year - b.year);
    }

    displayMovies(filtered);
}

// Search button
searchBtn.addEventListener("click", () => {

    searchText = searchInput.value.trim().toLowerCase();
    updateMovies();

    document.getElementById("movies").scrollIntoView({
        behavior: "smooth"
    });
});

// Search while typing Enter
searchInput.addEventListener("keydown", event => {

    if (event.key === "Enter") {
        searchBtn.click();
    }
});

// Genre filter buttons
genreButtons.forEach(button => {

    button.addEventListener("click", () => {

        selectedGenre = button.dataset.genre;
        recommendationMode = false;

        genreButtons.forEach(btn =>
            btn.classList.remove("active")
        );

        button.classList.add("active");

        updateMovies();
    });
});

// Sorting
sortSelect.addEventListener("change", () => {

    sortType = sortSelect.value;
    recommendationMode = false;
    updateMovies();
});

// Recommendations
recommendBtn.addEventListener("click", () => {

    if (genreSelect.value === "") {
        alert("Please select a genre first!");
        return;
    }

    selectedGenre = genreSelect.value;
    searchText = "";
    searchInput.value = "";
    sortType = "default";
    recommendationMode = true;

    sortSelect.value = "default";

    genreButtons.forEach(button => {
        button.classList.toggle(
            "active",
            button.dataset.genre === selectedGenre
        );
    });

    updateMovies();

    document.getElementById("movies").scrollIntoView({
        behavior: "smooth"
    });
});

// Show all movies initially
displayMovies(movies);
