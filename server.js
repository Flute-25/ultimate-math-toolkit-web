const express = require("express");
const path = require("path");
const { execFile } = require("child_process");

const app = express();

const PORT = 3000;

app.use(express.static(__dirname));

app.get("/", (req, res) => {
    res.sendFile(path.join(__dirname, "index.html"));
});

/*
Example:
http://localhost:3000/api?operation=prime&num1=17
*/

app.get("/api", (req, res) => {

    const operation = req.query.operation;
    const num1 = req.query.num1;
    const num2 = req.query.num2;

    let args = [];

    if (operation === "gcd" || operation === "lcm") {
        args = [operation, num1, num2];
    } else {
        args = [operation, num1];
    }

    execFile("mathtool.exe", args, (error, stdout, stderr) => {

        if (error) {
            res.send("Error running C program.");
            return;
        }

        res.send(stdout.trim());

    });

});

app.listen(PORT, () => {
    console.log(`Server running on http://localhost:${PORT}`);
});