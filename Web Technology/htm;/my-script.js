document.addEventListener('DOMContentLoaded', function() {
    const button = document.getElementById('myButton');
    button.addEventListener('click', function() {
        alert('Button clicked!');
    });
});

function nestedScopeTest() {
    if (true) {
        var funtionVariable = 1;
        let blockVariable = 2;
        console.log(functionVariable); // A
        console.log(blockVariable); // B

        if (true) {
            console.log(functionVariable); // C
            console.log(blockVariable); // D
        }
    }
    console.log(functionVariable); // E 
    console.log(blockVariable); // F
}
nestedScopeTest();