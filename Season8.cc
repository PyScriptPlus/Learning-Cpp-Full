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

// Avalin Compound Type ke gharare yad begirim
// Lvalue reference hast ke ghablesh bayad 3 ta mafhum ro yad begirim:
// lvalue / rvalue / reference
// Ta ba'desh betunim lvalue reference ro yad begirim
// Season 1 ma Expression ro tozih dadim
// Chi bod? Tarkibi az literal ha mesl adad 2, 3, 4 va .. 
// Variables mesl x, y Operators, Function Call mesl return 5
// Inha baham tarkib beshan yek Expression be vojud miyad
// Che vizheghi dare yek Expression? ghabeliyat ejra shodan dare va yek natijeyi be ma mide
// Mesl: 2 + 3 -> 5
// Va dar Season 5 goftim Expression ghabeliyat mandegari dare mesl:
// int x = 5;
// x++; // Expression
// In Expression ta akhar barname mimune

// Expression ha mitunanad yek kare sevvomi ham anjam bedan ke mitunan be yek
// Object ya yek Function arzyabi beshan ke jolotar manzuramo migam

// Baraye inke tayin beshe ke yek Expression chetor bayad arzyabi beshe
// Va dar koja betune mored estefade gharar begire har Expression
// 2 ta vizheghi dare baraye inke betunim tayin konim chejuri arz yabi beshe va dar koja
// Betune mored estefade gharar begire 2 ta vizheghi dare:
// Expression: type va value category

// Berim soragh vizheghi avval type
// Type yek Expression barabar ba type chizi ast ke tolid mikone mesl:
// auto v1 = 12 / 4; // Expression 12 / 4 mishe type int
// Mesal dige:
// auto v2 = 12.0 / 4; // Expression 12.0 / 4 mishe type double

// Vizheghi type baraye Expression che faydeyi dare?
// Compiler khenge baraye yek seri kar ha bayad yek me'yari dastesh bashe mesl:
/*
void print(int x) {  ; }
print("Hello"); // Error
*/
// Compiler ba estefade az vizheghi type mibine in Expression bala "Hello" mo'tabar nist
// Pas error mide

// Yek chiz mohem type yek Expression dar Compile-Time ma'lom mishe
// Va bayad dar Compile-Time bashe 
// Vali Value yek Expression momkene dar Run-Time bashe ya Compile-Time

// Mesal:
/*
int x = 5; int y = 6;
std::cout << x + y; // type int --> Compile-Time
// Value 11 bastegi dare tazmini nist
// Shayad y ro az karbar daryaft kone ya ...
*/

// Berim soragh vizheghi dovvom: Value Category
// Deghat kon mayi ke Human hastim motavajeh chenin errori mishim
// Hala Compiler khenge az koja mifahme yek Expression mitune dar samt chap gharar begire
// Ya samt rast ya har 2 taraf?
/*
int x;
x = 5;
5 = x; // Error
*/
// Pasokh bar migarde be Value Category ke az manzar in vizeghi har Expression
// Mitune Value Category lvalue dashte bashe ya rvalue
// Chon Value category ham 2 ta no' dare ghabl az C++11
// Expression: (type), (Value Category: lvalue va rvalue)
// Az C++11 be ba'ad be dalil vizeghi dige ke mikhastand ezafe konand
// 3 Mored dige am ezafe kardand: glvalue, prvalue, xvalue (Dar ayande mikhunimeshun)

// Ta'rif lvalue ham be surat rasmi ham vazeh tar migam:
// Expressioni lvalue hastesh ke az tarigh yek Identifier ghabel dast rasi bashe.
// Rasmi tar: Expressioni ke hoviyat (Identity) darad va be yek Entity moshakhas eshare mikonad.

// Ta'rif rvalue ham be surat rasmi ham vazeh tar migam:
// Expressioni rvalue hastesh ke az tarigh Identifier ghabel dast yabi nist
// Aslan Identifier nadare
// Rasmi tar: Expression ke be yek Entity moshakhas ba hoviyat mostaghel (Identity) Eshare nemikonad.

// Mesal:
/*
int x = 5;
int y = x; // x --> lvalue Expression
int z = 25; // 25 --> rvalue Expression
*/

// Hala khod lvalue 2 ta no' dare: modifiable, non-modifiable
// Mesal:
/*
int x = 5;
const double d{};
int y = x; // x --> modifiable lvalue Expression
const double e{d}; // d --> non-modifiable lvalue Expression
*/

// Mesal haye dige i am mizanim

/* 
int ret5() {return 5;}

int z = ret5() // rvalue
// In ret5 doruste Identifier hast vali in ret5() Function Call hast
// Pas fargh darand baraye hamin rvalue 
// Yek seri function ha ham hastand dar ayande migam lvalue hast
*/

// Mesal dige:
/*
int x = 5;
int w = x + 1; // rvalue Expression
// Chon bayad kol Expression dar nazar begiri x + 1
*/

/*
const double d = 1.2;
int w = static_cast<int>(d); // static_cast<int>(d) --> rvalue Expression
// Chera rvalue?
// 1- Meghdar d khande mishe
// 2- Meghdar double on be int tabdil mishe
// 3- Natije, yek meghdar jadid az type int ast ke hoviyat mostagheli nadarad
// Baraye hamin rvalue
*/

// Hala so'ali ke avval porsidam alan mitunam javab bedam
// Compiler az koja mifahme ke x = 5 mo'tabar hast vali 5 = x mo'tabar nist
// Ya daghigh tar Compiler az koja mifahme Expression mitune dar samt chap gharar begire
// Ta samt rast ya har 2 taraf

// Gha'edash ineke dar samt chap mosavi niyaze ke yek (modifiable lvalue) ghrara begire
// Va dar samt rast mosavi yek rvalue gharar begire
// Mesal:
/*
int x = 5;
int y = 3;
x = y;
*/
// Bala goftam samt rast bayad rvalue gharar begire chejuri lvalue gharar gharar dadam?
// Chon lvalue ha mitunanad be tor Implicit be rvalue tabdil beshan
// Pas be no'i dar har jayi ke niyaz bashe az rvalue estefade konim mitunim az lvalue ham
// Estefade konim.
// Vali bar'aksesh dorust nist mesl: 5 = x error mide

// Mesal jaleb tar
/*
// Dar in mesal x ham naghsh lvalue ro dare ham rvalue
int x = 1;
x = x + 1;
*/

// Mabhas ba'adi avvalin Compound Type ro ke lvalue reference hast ro yad migirim

/*--------------------------------------------------------------------------------------------------------------------*/