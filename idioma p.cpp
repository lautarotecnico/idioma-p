const readline = require('readline');
 
function traducirIdiomaP(frase)
 {
    const vocalesMin = 'aeiouáéíóúü';
    const vocalesMay = 'AEIOUÁÉÍÓÚÜ';
 
    let resultado = '';
 
    for (let i = 0; i < frase.length; i++) {
        let caracter = frase.charAt(i);
 
        if (vocalesMin.indexOf(caracter) !== -1)
		 {
          
            resultado = resultado + caracter + 'p' + caracter;
        } else if (vocalesMay.indexOf(caracter) !== -1) 
		{
          
            resultado = resultado + caracter + 'p' + caracter.toLowerCase();
        } else {
          
            resultado = resultado + caracter;
        }
    }
 
    return resultado;
}
 
const rl = readline.createInterface(
{
    input: process.stdin,
    output: process.stdout
});
 
rl.question('Ingrese la frase a traducir: ', function (frase)
 {
    let traduccion = traducirIdiomaP(frase);
    console.log('Traducción al Idioma P: ' + traduccion);
    rl.close();
});