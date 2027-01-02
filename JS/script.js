
const user={};
user.name="Library A data";
user.name="Library B data";
console.log(user.name);



const data={
    // libraryAKey:"abdullah"
};
const libraryAKey=Symbol("internal");
const libraryBKey=Symbol("internal");

data[libraryAKey]="Library A data";
data[libraryBKey]="Library B data";

console.log(data[libraryAKey]);









// console.log(Object.keys(user)); // ["name"]
// console.log(Object.getOwnPropertySymbols(user));
// // [Symbol(id), Symbol(internalCode), Symbol(createdAt)]





console.log(0.1+0.2);








