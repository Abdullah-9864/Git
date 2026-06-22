// grab elements
const display = document.getElementById('display')
const startBtn = document.getElementById('start')
const stopBtn = document.getElementById('stop')
const resetBtn = document.getElementById('reset')

// variables
let timer = null   // stores the interval
let seconds = 0
let minutes = 0
let hours = 0

// formats single digit to double → 1 becomes 01
function formatTime(unit) {
    return unit < 10 ? '0' + unit : unit
}

// updates the display
function updateDisplay() {
    display.innerText = 
        formatTime(hours) + ':' + 
        formatTime(minutes) + ':' + 
        formatTime(seconds)
}

// start button
startBtn.addEventListener('click', function() 
{
    if (timer !== null) return  // prevents multiple intervals

    timer = setInterval(function() {
        seconds++

        if (seconds === 60) {
            seconds = 0
            minutes++
        }

        if (minutes === 60) {
            minutes = 0
            hours++
        }

        updateDisplay()
    }, 1000)
})

// stop button
stopBtn.addEventListener('click', function() 
{
    clearInterval(timer) // stops the interval
    timer = null
})

// reset button
resetBtn.addEventListener('click', function() 
{
    clearInterval(timer)  // stops the interval
    timer = null
    seconds = 0
    minutes = 0
    hours = 0
    updateDisplay()       // resets display to 00:00:00
})