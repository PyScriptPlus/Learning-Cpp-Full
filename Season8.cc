// In The Name Of God
// Season 8:

/*--------------------------------------------------------------------------------------------------------------------*/

// Ashnayi avvalie ba Season jadid:

// Dar Season 4 ba DataType ha ashena shodim ke goftim
// 2 No' DataType darim:
// Fundamental Type va Compound Type
// Ke ma Fundamental haro yad gerftim va ta be alan ham azashun estefade kadim besiyar mofid
// Ham bude va baz ham estefade khahim kard
// Vali haghighatesh ineke nemitunan 100% niyaz haye maro poshesh bedahand
// Va yek mesal mizanam ta motavajeh beshi:
// Farz kon yek barname az ma khastand ke baraye
// Zarb kardan 2 ta Fraction dar ham dige benevisid
// a/b * c/d
// a va c surat hastand be english ham Numerator
// b va d makhraj hastand be english ham Denominator

// Baraye namayesh Fraction hamun az / estefade mikonim
// numerator / denominator

// Mesal codi:
/*
#include <iostream> 

int main() {


    int num1 {};
    int den1 {};

    int num2 {};
    int den2 {};

    char fraction = '/';

    std::cout << "Enter a fraction: (ex: 1/2) ";
    std::cin >> num1 >> fraction >> den1;

    std::cout << "Enter another fraction: ";
    std::cin >> num2 >> fraction >> den2;

    std::cout << "The two fractions multiplication: " 
    << num1 * num2 << fraction << den1 * den2 << '\n';


    return 0;
}
    Yek chiz ezafi begam bargardim be bahs aslimun
    code bala vaghti run koni va input haro bedun space tab ya hata newline bedi behesh
    std::cin va operator >> in space ha va ....
    nadide migiran
    Chon std::cin be surat Default az std::skipws estefade mikone
    Mitunim khodemun ham be surat mostaghim benevisim 
    std::cin >> std::skipws >> x >> y;
    Hala age khastim on space ha e'mal beshe bayad skip ro baradrim
    std::cin >> std::noskipws >> x >> y;
    Type hayi mesl int, char be surat default az skipws estefade mikonand
*/

// Bargardim be bahs aslimun
// Code bala chenin Implementation az pas hal kardan yek seri az chalesh ha bar nemiyad
// Mesal: Agar functioni dashtim chizi ke return mikard yek Fraction bod 
// Khob nemishod chon function mitune 1 meghdar ro return bekone 2 ta nemishe

// Pas in Season mirim soragh Compound ha hamun Compound Type ke behesh
// Composite Type ham migan
// Ke khod Compount Type ha motashakel az Fundamental ha va tarkibi az khob Compound ha ast
// Khob function yek Compound Type hast.

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: lvalue / rvalue