function updateSensorStatus() {
    var xhttp = new XMLHttpRequest();
    xhttp.onreadystatechange = function() {
      if (this.readyState == 4 && this.status == 200) {
        document.getElementById('sensorStatus').innerHTML = this.responseText;
      }
    };
    xhttp.open('GET', '/status', true);
    xhttp.send();
  }

  function reserveSpot1() {
    var button1 = document.getElementById('reserveButton1');
    button1.style.backgroundColor = 'red';
    button1.innerHTML = 'Reserved';
    var count1 = 20;
    var timer1 = setInterval(function() {
      var timerDisplay1= document.getElementById('timer1');
      timerDisplay1.innerHTML = 'Timer: ' + count1 + 's';
      count1--;
      if (count1 < 0) {
        clearInterval(timer1);
        button1.style.backgroundColor = '';
        button1.innerHTML = 'Reserve';
        timerDisplay1.innerHTML = '';
      }
    }, 1000);
  }
  function reserveSpot2() {
    var button2 = document.getElementById('reserveButton2');
    button2.style.backgroundColor = 'red';
    button2.innerHTML = 'Reserved';
    var count2 = 20;
    var timer2 = setInterval(function() {
      var timerDisplay2 = document.getElementById('timer2');
      timerDisplay2.innerHTML = 'Timer: ' + count2 + 's';
      count2--;
      if (count2 < 0) {
        clearInterval(timer2);
        button2.style.backgroundColor = '';
        button2.innerHTML = 'Reserve';
        timerDisplay2.innerHTML = '';
      }
    }, 1000);
  }
  function reserveSpot3() {
    var button3 = document.getElementById('reserveButton3');
    button3.style.backgroundColor = 'red';
    button3.innerHTML = 'Reserved';
    var count3 = 20;
    var timer3 = setInterval(function() {
      var timerDisplay3 = document.getElementById('timer3');
      timerDisplay3.innerHTML = 'Timer: ' + count3 + 's';
      count3--;
      if (count3 < 0) {
        clearInterval(timer3);
        button3.style.backgroundColor = '';
        button3.innerHTML = 'Reserve';
        timerDisplay3.innerHTML = '';
      }
    }, 1000);
  }

  setInterval(updateSensorStatus, 1000); // Update every 1 second
  function changeColorAndText1() {
    var button = document.getElementById("reserveButton1");
    var status = document.getElementById("reservation-status1");

    if (button.style.backgroundColor === "rgb(0, 123, 255)") {
      button.style.backgroundColor = "#dc3545"; // Change color to red
      status.textContent = "Reserved"; // Change text
    } else {
      button.style.backgroundColor = "#007bff"; // Change color back to original blue
      status.textContent = "Not Reserved"; // Change text
    }
  }
  function changeColorAndText2() {
    var button = document.getElementById("reserveButton2");
    var status = document.getElementById("reservation-status2");

    if (button.style.backgroundColor === "rgb(0, 123, 255)") {
      button.style.backgroundColor = "#dc3545"; // Change color to red
      status.textContent = "Reserved"; // Change text
    } else {
      button.style.backgroundColor = "#007bff"; // Change color back to original blue
      status.textContent = "Not Reserved"; // Change text
    }
  }
  function changeColorAndText3() {
    var button = document.getElementById("reserveButton3");
    var status = document.getElementById("reservation-status3");

    if (button.style.backgroundColor === "rgb(0, 123, 255)") {
      button.style.backgroundColor = "#dc3545"; // Change color to red
      status.textContent = "Reserved"; // Change text
    } else {
      button.style.backgroundColor = "#007bff"; // Change color back to original blue
      status.textContent = "Not Reserved"; // Change text
    }
  }
