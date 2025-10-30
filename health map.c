body {
  font-family: Arial, sans-serif;
  text-align: center;
  background: #f4f4f4;
}

form {
  margin: 20px auto;
  display: flex;
  justify-content: center;
  gap: 15px;
  flex-wrap: wrap;
}

label {
  font-weight: bold;
}

button {
  padding: 8px 16px;
  font-size: 16px;
}

#map {
  position: relative;
  margin: 30px auto;
  width: 800px;
}

#map img {
  width: 100%;
}

.city {
  position: absolute;
  padding: 4px 8px;
  border-radius: 8px;
  color: white;
  font-weight: bold;
}

#delhiDot { top: 100px; left: 420px; }
#mumbaiDot { top: 300px; left: 250px; }
#chennaiDot { top: 450px; left: 400px; }
#kolkataDot { top: 200px; left: 550px; }

.red { background-color: red; }
.orange { background-color: orange; }
.green { background-color: green; }
.blue { background-color: blue; }

#legend {
  margin-top: 20px;
}

.dot {
  display: inline-block;
  width: 20px;
  height: 20px;
  border-radius: 50%;
  margin-right: 8px;
}
