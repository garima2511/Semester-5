let name = "Garima Neupane";
let count = 0;

for (let i = 0; i < name.length; i++) {

    let ch = name[i].toLowerCase();

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
        count++;
    }
}

console.log("My name is: " + name);
console.log("Total vowels: " + count);

for (let i = 1; i <= 3; i++) {
    let row = "";
    for (let j = 1; j <= i; j++) {
        row += " * ";
    }
    document.write(row + "<br>");
}

outer: for (let i = 1; i <= 3; i++) {
    for (let j = 1; j <= 3; j++) {
        if (j == 2) continue outer;
        if (i == 2) break outer;
        document.write(i + ", " + j + "<br>");
    }
}

function Garima() {
    let name = prompt("Enter your name:");
    let age = prompt("Enter your age:");

    document.write("Hello " + name + "<br>");
    document.write("Your age is " + age);
}

Garima();