const char webcode[] = 
R"=====(
<!DOCTYPE html>
<head>
<title>SMP</title>
<style>
  .reserved-button {
    padding: 10px 20px;
    background-color: rgb(blue);
    color: white;
    border: none;
    cursor: pointer;
    transition: background-color 0.3s ease;
  }
  .reserved-button:hover {
    background-color:rgb(blue);
  }
  #reservation-status {
    display: inline-block;
    margin-left: 10px;
    font-weight: bold;
  }
  .body{
    background-color: aliceblue;
    font-family:Georgia, 'Times New Roman', Times, serif;
}

.container{
    margin: 172px 492px 91px 471px; ;
    border: 3px solid black;
    border-radius: 10px;
    background-color:yellow ;
}
.container .container-1{
    background-color: aqua;
    border: 0px solid black;
    border-bottom: 3px solid black;
    border-top-left-radius: 8px;
    border-top-right-radius: 8px;
    border-top: 0.5px solid black;
    border-left: 0.4px solid black;
    border-right: 0.4px solid black
}
.container .container-1 .header{
    padding-left: 94px;
}

.container-2{
    display: flex;
}
.showstatus{
    margin: 11px 89px 1px 90px;
}

.container-3{
    border: 0px solid black;
    border-left: 1px solid black;
    padding: 17px 1px 1px 67px;
}
@media  (min-width: 400px){
    .body{
        background-color: blue;
    }    
    .container{
    margin: 172px 37px 91px 52px; ;
    border: 3px solid black;
    border-radius: 10px;
    background-color:yellow ;
    }
    .container .container-1{
        background-color: rgb(17, 222, 222);
        border: 0px solid black;
        border-bottom: 3px solid black;
        border-top-left-radius: 8px;
        border-top-right-radius: 8px;
        border-top: 0.5px solid black;
        border-left: 0.4px solid black;
        border-right: 0.4px solid black
    }
    .container .container-1 .header{
        padding-left: 95px;
        font-size: 5em;
    }

    .container-2{
        display: flex;
    }
    .showstatus{
        margin: 21px 107px 1px 108px;
        font-size: 3em;
    }

    .container-3{
        border: 0px solid black;
        border-left: 3px solid black;
        padding: 17px 52px 1px 67px;
    }

     .reserved-button1{
        font-size: 2em;
    }

    #reserveButton1{
        font-size: 2em;
    }
    .reserved-button2{
        font-size: 2em;
    }

    #reserveButton2{
        font-size: 2em;
    }
    .reserved-button3{
        font-size: 2em;
    }

    #reserveButton3{
        font-size: 2em;
    }
}
</style>
</head>
<body>
<div class="container">
        <div class="container-1">            
            <h1 class="header">Smart Parking Space</h1>
        </div>
        <div class="container-2">
            <p class="showstatus" id='sensorStatus'>Loading...</p>
            <div class="container-3">                
                <button id="reserveButton1" class="reserved-button1" onclick="changeColorAndText1()">Reserve</button>
                <!-- <span id="reservation-status">Not Reserved</span> -->
                <button id='reserveButton1' onclick='reserveSpot1()'>Reserve</button>
                <p id='timer1'></p>
                           
                <button id="reserveButton2" class="reserved-button2" onclick="changeColorAndText2()">Reserve</button>
                
                <button id='reserveButton2' onclick='reserveSpot2()'>Reserve</button>
                <p id='timer2'></p>
                           
                <button id="reserveButton3" class="reserved-button3" onclick="changeColorAndText3()">Reserve</button>
              
                <button id='reserveButton3' onclick='reserveSpot3()'>Reserve</button>
                <p id='timer3'></p>
            </div>
        </div>
    </div>
<script>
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
  
</script>

</body>
</html>

)=====";
