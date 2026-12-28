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


