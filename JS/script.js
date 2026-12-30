let selectedUser=null;
console.log(selectedUser)

const sym=Symbol("id");

const user=
{
    [sym]:123,
    name:"Abdullah"
}

console.log(user[sym]);
console.log(user.name)



let name=Symbol("name");

console.log(name);

const record=
{
    [name]:"abdullah"
}

console.log(record[name])
console.log(record.name)









