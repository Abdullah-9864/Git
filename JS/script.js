const counter = document.querySelector('.counter');
const incrementBtn = document.querySelector('#increment');
const decrementBtn = document.querySelector('#decrement');
const resetBtn = document.querySelector('#reset');
let count = 0;

incrementBtn.addEventListener('click', function() 
{
  count++;                          // increases count by 1
  counter.innerText = count;        // updates the number on screen
});

decrementBtn.addEventListener('click', function()
{
    count--;
    counter.innerText = count;
});

resetBtn.addEventListener('click', function()
{
    count=0;
    counter.innerText=count;
});
