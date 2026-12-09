const sayi1=document.getElementById("number1")
const sayi2=document.getElementById("number2")
let sonuc=document.getElementById("result")
function topla(){
    sonuc.innerHTML=parseInt (sayi1.value)+parseInt (sayi2.value)
}
function cikar(){
     if (sayi1>=sayi2) {sonuc.innerHTML=parseInt (sayi1.value)-parseInt (sayi2.value)
        
    } else {sonuc.innerHTML=parseInt (sayi2.value)-parseInt (sayi1.value)
        
    }
    
}
function carp(){
    sonuc.innerHTML=parseInt (sayi1.value)*parseInt (sayi2.value)
}
function bol(){
    sonuc.innerHTML=parseInt (sayi1.value)/parseInt (sayi2.value)
    
}
