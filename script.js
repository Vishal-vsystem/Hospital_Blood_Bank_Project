// ---------- DONOR MODULE ----------
// ---------- DONOR MODULE ----------
function saveDonor() {
    let donor = {
        id: donorId.value,
        name: donorName.value,
        bloodGroup: donorBlood.value,
        age: donorAge.value
    };

    let donors = JSON.parse(localStorage.getItem("donors")) || [];
    donors.push(donor);
    localStorage.setItem("donors", JSON.stringify(donors));

    loadDonors();
}

function loadDonors() {
    let table = document.getElementById("donorTable");
    table.innerHTML = `
        <tr>
            <th>ID</th>
            <th>Name</th>
            <th>Blood Group</th>
            <th>Age</th>
            <th>Action</th>
        </tr>
    `;

    let donors = JSON.parse(localStorage.getItem("donors")) || [];

    donors.forEach((donor, index) => {
        let row = table.insertRow();
        row.innerHTML = `
            <td>${donor.id}</td>
            <td>${donor.name}</td>
            <td>${donor.bloodGroup}</td>
            <td>${donor.age}</td>
            <td><button onclick="deleteDonor(${index})">Delete</button></td>
        `;
    });
}

function deleteDonor(index) {
    let donors = JSON.parse(localStorage.getItem("donors"));
    donors.splice(index, 1);
    localStorage.setItem("donors", JSON.stringify(donors));
    loadDonors();
}

window.onload = loadDonors;

// ---------- STOCK MODULE ----------
function updateStock() {
    let bloodGroup = document.getElementById("stockBlood").value;
    let units = parseInt(document.getElementById("stockUnits").value);

    let stock = JSON.parse(localStorage.getItem("stock")) || {};

    stock[bloodGroup] = (stock[bloodGroup] || 0) + units;
    localStorage.setItem("stock", JSON.stringify(stock));

    alert("Stock updated");
}

// ---------- AVAILABILITY MODULE ----------
function checkAvailability() {
    let bloodGroup = document.getElementById("checkBlood").value;
    let stock = JSON.parse(localStorage.getItem("stock")) || {};

    let units = stock[bloodGroup] || 0;
    document.getElementById("result").innerText =
        "Available Units: " + units;
}