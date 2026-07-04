let selectedOperation = "prime";

const buttons = document.querySelectorAll(".sidebar button");

buttons.forEach(button => {

    button.addEventListener("click", () => {

        buttons.forEach(btn => btn.style.background = "#222938");

        button.style.background = "#3d8bfd";

        selectedOperation = button.innerText.toLowerCase();

        if(selectedOperation.includes("prime"))
            selectedOperation = "prime";

        else if(selectedOperation.includes("factorial"))
            selectedOperation = "factorial";

        else if(selectedOperation.includes("reverse"))
            selectedOperation = "reverse";

        else if(selectedOperation.includes("palindrome"))
            selectedOperation = "palindrome";

        else if(selectedOperation.includes("sum"))
            selectedOperation = "sum";

        else if(selectedOperation.includes("largest"))
            selectedOperation = "largest";

        else if(selectedOperation.includes("smallest"))
            selectedOperation = "smallest";

        else if(selectedOperation.includes("gcd"))
            selectedOperation = "gcd";

        else if(selectedOperation.includes("lcm"))
            selectedOperation = "lcm";

        const second = document.querySelectorAll("input")[1];

        if(selectedOperation=="gcd" || selectedOperation=="lcm")
            second.style.display="block";
        else
            second.style.display="none";

    });

});


document.querySelector(".calculate").addEventListener("click", async ()=>{

    const num1=document.querySelectorAll("input")[0].value;

    const num2=document.querySelectorAll("input")[1].value;

    let url=`/api?operation=${selectedOperation}&num1=${num1}`;

    if(selectedOperation=="gcd" || selectedOperation=="lcm")
        url+=`&num2=${num2}`;

    const response=await fetch(url);

    const result=await response.text();

    document.querySelector(".result p").innerText=result;

});

document.querySelectorAll("button").forEach(btn=>{

    btn.addEventListener("click",()=>{

        btn.animate([

            {transform:"scale(1)"},

            {transform:"scale(.96)"},

            {transform:"scale(1)"}

        ],{

            duration:180

        });

    });

});