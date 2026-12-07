// In The Name Of God
// Season 7:

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Type Conversion

// Dar in Season mikhaym dar mored Type Conversion Sohbar konim
// Ghablan gofte budam meghdar har Variable dar Memory Storage be surat donbaleyi az 0 1 ha ast
// Va in Type Variable hastesh ke be Compiler mige Data ro chetor convert kone be 0 1 dar Memory Storage
// Gharar bede va vaghti am omad on 0 1 haro az Memory Storage khond chejuri dobare on 0 1 haro be 
// Data asli Convert kone 

// In chizayi ke bala goftam baraye kelas haye amozeshi ina migan mobtadi hast
// Hala mikham asl bahs ro begam daghighan che etefaghi miofte chejuri zakhire mishan Data dar RAM ina

// Kheyr Compiler khodesh Variable ra dakhel RAM gharar nemidahad
// Compiler dar zaman Compile barname ra be (Machine Code) tabdil mikone va Data lazem ra dar Executable gharar midahad
// Ta vaghti barname ejra shod, CPU & OS be tavanand Data ha ro dar Memory Storage Manage konand

// Type be Compiler etela'ati midahad ke chegune Data ro tafsir konad, che amaliyati roye on mojaz ast
// Va che (Machine Code) baraye kar ba on tolid konad; Ama gharar gereftan Data dar Hafeze dar 
// Run Time barname tavasot OS/CPU/Runtime manage mishavad.

// Khob age ma Variable az Type Float dashte bashim va meghdar 3 integer ro bedim: float f{3};
// Ghablan gofte budam 3 Literal be surat Default type int ro dare che etefaghi miofte
// Dar hamchin halati Compiler nemitune saresh ro bendaze payin bere in 0 1 haro ke marbut be
// 3 integer mishe ru darun Location Variable f ke float hast gharar bede inke ebteda in 3 ineteger
// Ro be moa'del 3 float Convert bekone ba'ad gharar bede darun Location f

// Type Conversion 2 no'e asasi dare:
// Implicit --> Zemni: ke be vasile Compiler anjam mishe 
// Explicit --> Mostaghim | Sarih: inam mostaghiman tavasot Programmer anjam mishe


/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Tabdil type zemni (Implicit)

// Mikham dar mored (implicit type conversion) ke behesh (Automatic type conversion) ham migan sohbat konim.

// Goftim in tabdil tavasot Compiler anjam mishe jalase ghabl ham mesal zadam barash !!!
// Chand mesal bazam mizanam:

// double x{3}; // Compiler miyad 3 sahih ro be 3.0double tabdil mikone
/*
	Mesal dige ba function ha:
	inja ham Compiler 3 a'shar double ro be float tabdil mikone

	float doSome() {
		return 3.0;
	}

*/

// Mesal dige: in 3 tabdil mishe be double output sham a'shari mishe
// double x {4.0 / 3};

// Mesal dige: 
/*
	Dar condition if bayad meghdar Boolean bashe in 5 ham tabdil mishe Boolean
	if(5) { ; }
*/

// Mesal dige:
/*
	void doSome(long x) {
		;
	}
	doSome(3); Call kardim va in 3 int tabdil mishe be long
*/

// Che mogheyi dar tabdil Implicit error mide? Mogheyi ke Compiler nadune chetor bayad 
// Type mabda' ro be type maghsad tabdil kone 
// Mesal chejuri bedune string hello ro be integer tabdil kone error mide !!!

// Baraye inke adad long ya long long bashe bayad az Suffix estefade konim:
// 3L | 3l (long)
// 3LL | 3ll (long long)

// Ba'zi vaghta Statement ke estefade kardim in ejaze ro nemide mesal: int x{5.6};
// In Syntax Brace Initialization be ma ejaze tabdil ke monjaz be az dast dadan Data beshe ro nemide.

// Nokte: Compiler midune chejuri 3.5 ro be int tabdil kone vali in Syntax Brace Initialization
// Ke bala neveshtim ejaze nemide !!!

// Compiler az koja mitune tayin bekone aya mitune yek meghdar ro az mabda' be maghsad bebare ya na?
// Standard C++ tayin mikone chetori Fundamental type ha va Compound Type haye C++ chejuri mitunand be ham
// Tabdil beshan.

// Be in ghavaed migan: Standard Conversion

// Standard Conversion: be 4 daste taghsim mishe:
// 1- Numeric Promotion
// 2- Numeric Conversion
// 3- Arithmetic Conversion
// 4- Pointer Conversion (Next Season or Season 10)

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Numeric Promotion

// Dar Season4 ke dar mored DataType ha sohbat kardim
// Yad gereftim zaban C++ yek Minimum Size ro baraye har kodum az
// DataType haye Fundamental tazmin mikone vali size in DataType ha mitune baste be
// Compileri ke dare rush Compile mishe motafavet bashe.

// Hamchin ekhtiyari be Compiler ha ba'es mishod Compiler ha size ro baraye mesal int, double va ...
// Dar nazar begirand ke ba tavajoh be Architecture Computeri ke code dare rush Compile mishe
// Bala tarin Performance ro hasel bekone.

// Vaghti migim Compiler say mikone Amalkard(Performance) balayi ijad kone, manzuremun
// Ine ke barname ba sor'at bishtar va manabe' kamtari ejra beshe.

// Baraye mesal baraye Computer 32 biti ke tavanayi pardazesh 32 bit ba ham ro dare Compiler miyad
// 32 bit be Type int takhsis mide albate ghati nist!!! 90% oghat hamine.

// Yek estelah: width manzuremun tedad bit hayi hastesh ke yek DataType dare 
// Mesal: int width32 ro dare ya'ni hamun 32 bit estefade mikone

// Vali chi mishe mesal CPU ma 32 bit bashe vali bekhad yek meghdar 8 bit mesl type char
// Ya yek meghdar 16 bit ro Manipulation kone? Khob bastegi dare seri haye X86 ke 32 bit hastand
// Mitunand 8, 16 ro ham be surat mostaghim Manipulation bekonand vali khob aheste tar az halati hastesh
// Ke 32 bit ro Manipulation mikonand

// Manzur az Manipulation (Dast kari) Data ke goftam chiye?
// Farz kon toye C++ in code ro minevisi:
/*
	char a = 90;
	char b = 8;
	char result = a + b;
*/
// Az CPU mikhaym yek amaliyat anjam bede:
// Adad 90 ro ba adad 8 jam' kone va natije ro bargardune
// CPU bayad in karo anjam bede:
// 1- Meghdar a va b ro bekhune
// 2- On haro ba ham jam' kone.
// 3- Natije ro bargardune ta dar result zakhire beshe
// Be in amaliyat migim pardazesh ya Data Manipulation

// Va chera goftim Manipulation 8, 16 biti aheste tar az 32 biti hast vase Architecture X86?
// Farz konim CPU yek pardazande 32 biti bashad
// Vaghti in code ro minevisim:
/*
	int a = 10;
	int b = 20;
	int result = a + b;
*/
// Ruye systemi ke int on 32 bit ast, amaliyat jam' mitune mostaghiman ba 
// Dastur amal haye monaseb pardazande anjam beshe.

// Hala agar benvisi:
/*
	char a = 10;
	char b = 20;
	char result = a + b;
*/
// Dar C++ meghdar haye Char ghabl az jam' mamolan be int tabdil mishan.
// Bana bar in amaliyat jam' ghaleban ba maghadir 32 biti anjam mishe
// Pas hata ba vojud inke Char faghat 8 bit faza eshghal mikone
// Elzaman be in ma'ni nist ke jam' on aheste tar anjam mishe.

// Pas chera momkene amaliyat 8, 16 biti kond tar bashe? 
// Chand dalil ehtemali vojud darad:
// Tabdil DataType: Ba'zi az amaliyat ha momkene be tabdil ya gostaresh meghdar niyaz dashte bashan.
// Instruction haye CPU: Ba'zi az Architecture ha baraye andaze haye khas, Instruction kar amadi tari daran.
// Memory va Catch: Data haye kochektar mitunan ba'es beshan tedad bishtari meghdar dar Hafeze Catch ja beshan
// In hata momkene barname ro sari' tarkone.

// Nokte ke baraye yadgiri C++ bayad be khater bespari:
/*
	Andaze DataType be tanhayi sor'at amaliyat ro ta'yin nemikone
	Architecture CPU, Statement haye tolid shode tavasot Compiler
	Nahve dast rasi be hafeze va no' amaliyat ham ta'sir daran
*/

// Khob ba'zi az memari haye 32 biti mesl PowerPC mitavanand 32 bit ro tanha be surat mostaghim
// Manipulation konand va baraye size haye kamtar az 32 bit mesl 8, 16 bayesti yek seri teknik haye
// Ezafi tar be kar begirand ta be 32 beresand

// Numeric Promotion baraye in ast ke tarahan C++ nemikhastand tasavor bekonand ke yek CPU
// Masalan ba size 32 bit biyad 16 ya 8 bit ro be surat moastaghim Manipulation bekone.
// Chera nemikhastand tasavor konand?
// Baraye inke mikhastand behinegi dar sadr kar bashad. sadr kar ya'ni (behinegi bala tarin olavit dashte bashe)

// Tozih kamel Numeric Promotion: Dar C++ vaghti yek meghdar adadi az Type kochektar
// Dar yek ebarat estefade mishe, momkene zaban on ro be yek Type adadi bozorg tar tabdil kone
// Ta amaliyat ba on Type anjam beshe. Be in tabdil migim Numeric Promotion
// Mesal:
/*
#include <iostream>

int main() {
	
	char a = 10;
	char b = 20;
	auto result = a + b;

	std::cout << typeid(result).name() << '\n';

	return 0;
}
*/
// Shayad entezar dashte bashi Type result barabar char bashe,
// Chon a, b har 2 char hastand.
// Ama intor nist!!! Dar in ebarat a,b ebteda be int tabdil mishan va 
// Jam' ba Type int anjam mishe.
// Banabar in Type result barabar int khahad bod.

// Fargh Promotion ba Conversion chiye?
// Promotion type khasi az tabdil implicit ast ke tebgh ghavanin zaban be Type adadi moshakhasi tabdil mishe.

// Ama Conversion mafhum gostarde tarie; mesal tabdil double be int ham Conversion ast,
// Vali Numeric Promotion mahsub nemishe.

// Yek estelahi darim: Value-Prserving
// Har tabdili ke dar Numeric Promotion hast Value-Prserving hastesh ya'ni chi?
// Ya'ni ba in tabdil ha hich Data i az dast nemire va amn hast.
// Chera moshkeli pish nemiyad ma'lome dige
// Engar ab zarf kochik ro mirizim be zarf bozorg tar pas okeye chenin chizi
// Overflow ham nadare safe hast. (char 1Byte) Convert --> (int 4Byte)

// Numeric Promotion yek moshkel dige be esm Redundancy ro hal mikone.
// Mafhum Redundancy ya'ni tekrar ya ezafe kari.
// Mesal mizanam:
/*
	void printInt(int x) {
		std::cout << x << '\n';
	}
*/
// Farz kon bekhaym functioni baraye chap maghadir short, char, long va ....
// Ham dashte bashim khob age bahs Type Conversion vojud nadasht 
// Nemitunestim az in Function bala baraye Type haye mesl Short, char va ...
// Estefade konim on moghe bayad baraye har Type jodagane Function mineveshtim mesl:
/*
	void printShort(short x) {
		std::cout << x << '\n';
	}
	void printLong(long x) {
		std::cout << x << '\n';
	}
	void printChar(char x) {
		std::cout << x << '\n';
	}
*/
// Va in hamun bahs tekrar (Redundancy) hast ke zaban C++ hal karde.

// Hamchenin kar be haminja khatm nemishe bayesti ba Type mokhtalefi mesl: unsgined, signed ham besazim

// Hala Numeric Promotion dar inja be karemun miyad ya'ni mitunim function hayi benevisim ke 
// Parameter hayi az Type int or double ya har 2 ta ro dashte bashan va ghader bashim ke
// In function ro ba Argument ha ba Type haye mokhtalef call() konim.
// Albate Type hayi ke baraye tabdil shodan be int, double mo'tabar bashan!!!

// Ghavanin daste Numeric Promotion be 2 ghesmat taghsim mishe:
// Floating-Point/integral

// Floating-Point: Mitunim float be double tabdil konim. double bozorg tar ast
// Pas yek function ba Argument double mitunim ham ba meghdar float va ham double (Pass By Value) konim.
// Mesal baraye Floating-Point:
/*
#include <iostream>

void printDouble(double x) {
	std::cout << x << '\n';
	return;
}

int main() {
	
	printDouble(5.0); //Double
	printDouble(5.0f); // Float

	return 0;
}
*/

// Integral: Agar in ghavanin ke migam ro'ayat konim mitunim in Conversion haro anjam bedim
// Mitunim signed char, signed short tabdil konim be int
/*
	signed char
	signed short
	Convert to int
*/
/*
	unsigned char
	char8_t
	unsigned short
	Convert to int
*/
// bool convert --> int

// Mesal haye ziad toye folder Tamrinat/S7/Numeric_Promotion.cc

// Mesal daftar:
/*
#include <iostream>

void printInt(int x) {
	std::cout << x << '\n';
	return;
}

int main() {
	printInt(2);
	printInt('a'); // 97
	printInt(true);
	printInt(false);
	short x = 50;
	printInt(x);
	return 0;
}
*/

// Chejuri in hame meghdar ba Type mokhtalef dar yek Function ba Type moshakhas
// Pass By Value kardim
// Be dalil vojud bahs Numeric-Promotion

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Numeric Conversion

// Dar jalase ghabl dasteye Numeric Promotion ro barresi kardim ke shamel tabdil
// Anva'e adadi kotah tar be boland tar ya be estelah 
// Narrower to Wider

// Hala C++ az dasteyi digar az tabdil ha ham poshtibani mikone be esm Numeric Conversion
// Ke shamel ghavaedi mishe ke tavasot Numeric Promotion poshesh dade nemishe !!!
// In Promotion yek seri poshtibani haro anjam nemide ke in Numeric Conversion miyad
// In poshtibani ro anjam mide 
// Kholase: Yekseri tabdil hayi ke ba Promotion nemishe anjam dad ba in
// Numeric Conversion mishe anjamesh dad va hich rabti be ham nadarand.

// Dasteye Numeric Conversion shamel 5 mored ast:
/* 
	1- integral to integral
	Mesal:
	short s = 3; int to short
	long l = 3; int to long
	char c = s; short to char
	Momkene begi dar jalase ghabli yad gereftim ke type short darun int rikhte beshe
	Onam integral to integral bod, bale doruste vali inja bozorg tar rikhte mishe darun kochik tar
	int convert to short

	Nokte: Hatmi nist ke agha bale hatman Bozorg tar rikhte mishe darun kochik tar
	Ina bar asas Standard hast !!!!!
*/
/*
	2- floating-point to floating-point
	Mesal:
	float f = 3.0; double to float
	long double ld = 3.0; double to long double
*/
/*
	3- floating-point to integral
	Mesal:
	int x = 3.0; double to int
*/
/*
	4- integral to floating-point
	Mesal:
	double x = 3; int to double
*/
/*
	5- integral | floating-point to boolean
	bool b1 = 5; int to bool
	bool b2 = 5.0; double to bool
*/

// Ma goftim tabdil Numeric Promotion kamelan amn hast.
// Vali tabdil Numeric Conversion ba'es az dast dadan Data mishe gahi oghat
// Bastegi dare age mesal int ro ba meghdar 3 berizim dakhel short moshkeli nist vali
// int ro ba meghdar MAX ro berizim dakhel short ba'es Overflow mishe

// Mesal dige:
/*
	int x = 3.5; in .5 az dast mire 
	int y = 3.0; vali inja mohem nist 3 okeye
	Pas bastegi be code dare Data az dast mire ya na
*/

// Dar C++ yek bahsi hast be name:
// Narrowing Conversion
// Har tabdili ke dar dasteye Numeric Conversion dashte bashim
// Tabdil bozorg tar be kocheck tar bashe behesh migim: Narrowing Conversion
// Chon ba'es az dast dadan Data mishe

// Tosiye: Ta jaye momken az Narrowing Conversion estefade nakon
// Magar majbur bashi onam ba explicit mesl static_cast<Type>(Expression)
// Injuri warning ham nemide.

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Arithmetic Conversion

// In Expression ro dar nazar begir:
// int x{2 + 3};
// Dar in mesal bala zamani ke operator + call mishe 2 ta Operand migire 2 tasham int hastand
// Va chon har 2 ta Operand in Operator type yeksani darand 
// Pas natije inam az hamun type int hast.

// Hala agar miomadim on Expression darun yek type dige i mirikhtim chi mishod? 
// Age emkan conversion esh bod compiler natije ro be on type tabdil mikard dar gheyr in surat error

// Hala so'al asli age 2 ta operand type shon yeksan nabud chi mishod? natije az che typi mibud?
// Mesl: {2 + 3.5}
// Be in mas'ale ke residim bahs: Arithmetic Conversion ast
// Baraye fahmidan natije in Expression compiler miyad az ghavanini be name:
// Usual arithmetic conversion rules
// Estefade mikone
// Khob in ghavanin chejurie? farz kon compiler yek list dare ke olaviyat az roye on moshakhas mikone
// Az bala be payin list

/*
	List:
	long double (highest)
	double
	float
	unsigned long long
	long long
	unsigned long
	long
	unsigned int
	int (lowest)
*/

// Mesal:	int i {2}; double d{3.5}; i + d
// Alan in expresion bala i + d natije ash che type i hast?
// Dar list olaviyat double bala tar az int hast pas int convert mishe be double

// Bia Sabet konam:
/*
#include <iostream>

int main() {

	int i {2};
	double d {3.5};
	std::cout << typeid(d + i).name() << '\n'; // Output: d or double

	return 0;
}
*/

// So'al? agar type yeki az operand ha dar list nabud chi?
// Mesal:
/*
	int y = 50;
	short x = 70;
	x + y; ?
	Miyad on type ke dar list vojud darad ro tabdil mikone be on
	Ke mishe int
*/

// Hala agar operand 2 tasham dar liast vojud nadasht mesl:
/*
	short s1 = 5;
	short s2 = 6;
	s1 + s2; ?
	Mishe int
	Chera int? bahs (Numeric Promotion) ke type kochecktar ertegha peyda mikone be type bozorg tar

	Mesal dige?
	short s = 50;
	std::int64_t i = 50;
	s + i; ?
	int64 mishe bazam Numeric Promotion
*/

// Mored ba'adi: In list ke neveshtam zamani ke yekseri maghadir signed va unsigned ro tarkib konim bayad
// Deghat koni vagarne barname ba moshkel movajeh mishe
// Mesal:
// std::cout << typeid(5u - 10).name();
// Inam bar asas on list type esh mishe unsigned int ke toye C++ compiler clang or g++ output mishe j
// Ke hamun uint hast
// Natije meghdaresham bebinim:
// std::cout << (5u - 10); --> Output: 4294967291
// Ke miyad MAX Uint ro mide in yek
// Well Defined Behavior (Raftar ta'rif shode)
// Ast dar Season 3 goftam
// Chon dar list unsgined int olaviyat balatari dare nesbat be int pas ragham 10 ham tabdil mishe be unsigned int


// Mesal dige deghat kon:
// std::cout << std::boolalpha << (3 < 5u); --> Output: false
// Dalilesh chiye false?
// Bazam migam olaviyat unsigned int bala tar az int hast baraye hamin -3 ke az type int hast
// Miyad tabdil mishe be unsigned int 
// Va chon manfi hast adadesh mishe MAX UINT
// Dar posht sahne injurie: (429496729 < 5u);
// In Arithmetic Conversion roye hameye Operator haye zir e'mal mishe:
/*
	+ - * / %
	< > <= >= == !=
	& | ^
	() ? () : ();
*/

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Tabdil type sarih (Explicit)

// Kheyli az barname nevis haye taze kar chenin codi minevisand ke khalaf entezareshun
// Hast natijeyi ke bargasht dade mishe ghesmat a'shar az beyn rafte:
// double d = 10 / 4; --> output: 2
// Chera injuri mishe?
// Chon har 2 ta meghdar Literal integer hastand baraye hamin natije mishe 2
// Rah hal: Yeki az Literal ha ya har 2 tash ro ba a'shar minevisim:
/*
	double d1 = 10.0 / 4;
	double d2 = 10 / 4.0;
	double d3 = 10.0 / 4.0;
*/

// Farz kon be jaye Literal ba variable taraf bashim chi mishe rah hal:
// Mesal:
/*
int x {10};
int y {4};
double d = x / y; // Inja ke nemishe a'shar gozasht (x.0) nemishe ke eshtebahe
*/
// Rah hal? Bayad Convert beshe
// Zaban C++ chand ta Type Casting Operator dar ekhtiyar gozashte dar chenin senario mishe azashun estefade kard
// Zaban C++ az 5 no' tabdil type ha poshtibani mikone:
// 1- C-Style Casts
// 2- Static Casts
// 3- Const Casts
// 4- Dynamic Casts
// 5- Reinterpret Casts

// Felan 2 taye avval yad migirim baghie dar ayande
// Va kheyli ham mohem hastand.

// C-Style cast:

/*
	int x = 10;
	int y = 4;
	double d = (double)x / (double)y;

*/

// Vali behtare az Static_cast dar C++ estefade koni
// C-Style ghadimie va male zaban C ast ehtemal moshkel ast ba in

// Static_cast:
/*
	int x = 10;
	int y = 4;
	double d = static_cast<double>(x) / static_cast<double>(y);
*/
// Baraye estefade amn ast dar ba'azi Compiler ha ke ekhtar tabdil mide in
// Tabdil jolosho migire

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Type Alias

// Dar zaban C++ keyword using karbord haye mokhtalefi dare
// Ke goftim yekseri karbord hasho ghablan

// Yek karbord jadid mikham begam ke baraye sakht yek (Alias name) baraye (Data Type) hast

// Mesal:
/*
#include <iostream>

int main() {
	
	// using Identifier = DataType;
	using Distance = double;

	const Distance PI = 3.14;

	std::cout << typeid(PI).name() << '\n' << "PI Number: " << PI << '\n';

	return 0;
}
*/

// Gha'ede name gozari ine ke harf avval har kalame ro bozorg minevisim

// Scope esh be che surat hast?
// Hamun ghava'ed Variable ha hast be in ma'ni ke agar yek Type Alias darun yek Block ta'rif konim
// Daraye Block-Scope mishe 

// Agar darun (Global Namespace) ta'rifesh konim daraye (File Scope) mishe

// Mored ba'adi: Yek chiz dige am vojud dare be esm typedef ke ravesh ghadimie zaban C hast
// Baraye hamin kar Alias Name estefade mishe
// Mesal:
/*
#include <stdio.h>

int main() {

	// typedef DataType Identifier;
	typedef int Number;

	Number num = 9;
	printf("Your Age is: %d\n", num * 2);

	return 0;
}
*/

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Type Deduction

// In code payin ro bebin yek Redundancy dare yek ezafe kardi kardim
// double d {5.0}; In Redundancy chie?
// Ma be surat mostaghim goftim DataType double va Literal esham double neveshtam
// Khob in shod 2 ta kar vali mishe joloye in ezafi kari ro gereft
// Rah hal?
// Ba vojud (Type Deduction) ke dar C++ vojud darad behesh (Type inference) ham migan
// Be che ma'ni ast? Ya'ni Compiler mitune az roye Initialization DataType Variable ro tashkhis bede

// Syntax: Be jaye Type Variable migim auto
// auto num = 50; // int
// auto floating = 3.6; // double
// auto character = 'a'; // char
// auto num2 = num; // int

// Compiler miyad az tarigh Literal type ro tashkhis mide

// In feature ro mishe dar Function Call ham estefade kard 
// Mesal:
/*
#include <iostream>

int add(int x, int y) {
	return x + y;
}

int main() {

	auto sum = add(5, 6); // int
	std::cout << "DataType: " << typeid(sum).name() << '\n';
	std::cout << "Number: " << sum << '\n';
	
	// Nokte: In TypeDeduction baraye zamani ke object ma Initialization nadashte bashe
	// Error mide:
	auto error; // Error
	
	return 0;
}
*/

// Mesal:
/*
#include <iostream>

int main() {

	const int x{5}; // const int
	auto y{x}; // int
	y = 30;
	// Dige const nemishe magar inke khodet mostaghim begi const
	
	const auto z = x; // const int

	std::cout << x << '\n' << y << '\n' << z << '\n';

	return 0;
}
*/

// Nokte: Type Deduction onjuri ke entezar dari baraye string ha amal nemikone
// Mesal:
/*
#include <iostream>
#include <string>
#include <string_view>

int main() {

	auto s1 {"Hello, World"}; // char
	// Miyad char dar nazar gerfte mishe
	// Baraye string ya string_view bayad az Suffix estefade koni
	using namespace std::literals;

	auto s2 {"Hello, World"s}; // string
	auto s3 {"Hello, World"sv}; // string_view

	std::cout << typeid(s1).name() << '\n';
	std::cout << typeid(s2).name() << '\n';
	std::cout << typeid(s3).name() << '\n';

	return 0;
}
*/

// Nokte: Eyb Type Deduction baraye ba'zi az afrad na khana ast be no'i khanayi miyad payin

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Type deduction for functions

// Az standard C++14 be ba'ad in emkan faraham shode ke az keyword auto baraye Function ham estefade koni
// Mesal:
/*
#include <iostream>

auto add (int x, int y) {
	return x + y;
}

int main() {
	
	auto x = add(5, 6);
	std::cout << typeid(x).name() << '\n';

	return 0;
}
*/

// Chizi ke dare in Function return mikone int hast pas outputesham integer hast deghat kon zamani ke az auto
// Estefade mikonim tamam return statement haye darun Function bayesti Type moshabehi return konand 
// Mesal:
/*
auto someFunc(bool b) {
	if(b)
		return 5;
	else
		return 6.7;
}
*/
// Error mide 6.7 

// Nokte mohem: Eyb Function hayi ke az auto estefade mikonand ineke ghabl az estefade bayad
// Kamel ta'rif beshan ya'ni Compiler bayad Definition sho bebine agar biay faghat
// Forward Declaration koni error mide
// Ya mituni dar HeaderFile inline sho benevisi

// Mored ba'adi yek Syntax vojud dare besm
// Explicit return type
// Chejurie? Tarkibi az auto va neveshtan mostaghim type
// Mesal:
/*
auto add(int x, int y) -> int
{
	return x + y;
}
*/
// Chera bayad chenin kari konim ham auto ham int?
// In Syntax baraye ba'zi az feature haye pishrafte C++ mesl
// Lambda ke dar ayande mikhunim zaruri ast bahs mohemie


// Bahs Type Deduction baraye Parameters az C++20 omad
// Mesal:
/*
#include <iostream>
#include <string_view>

void addAndPrint(auto x, auto y) {
	std::cout << "Your name is: " << x << "\nYour age is: " << y << '\n';
	return;
}

int main() {
	
	using namespace std::literals;
	
	addAndPrint("Mohammad"sv, 18);

	return 0;
}
*/
// clang++ -std=c++20 or 23 or 26
// g++ -std=c++20 or 23 or 26

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Overloading

// In function add ro bebin yek function sadeyi ast
/*
	int add(int x, int y) {
		return x + y;
	}
*/
// 2 ta int ro baham plus mikone va return mikone
// Vali agar niyaz dashte bashim 2 ta floating-point ba ham plus konim chi?
// Function balayi be karemun nemiyad bayad yek function dige besazim ba Type double mesl:
/*
	double addDouble(double x, double y) {
		return x + y;
	}
*/
// Ehtemalan moshabeh in gaziye ro ba Type haye dige darim ya ba Parameters haye bishtar
// Mesal 2 ta function mikham 2 ta sham int 
// Yekish 2 ta meghdar ro plus kone return kone
// Yeki dige az function ha 3 ta meghdar ro plus kone return kone

// Hameye function hayi ke neveshtim daran kar plus ro anjam midam faghat ba Identifier haye mokhtalef
// Kheyli khob mishod ma biaym hameye in function ha ro ba Identifier yeksan call konim

// Khabar khob dar C++ in shodaniye yek Feature ghodratmandi dare zaban C++ be esm
// Function Overloading 
// Onghadr in Feature ghodratmand bod ke rahesho be zaban haye dige i ham baz kard
// Ravesh estefade chejurie?
// Kheyli rahate hamaro ba yek Identifier define mikonim
// Mesal:
/*
#include <iostream>

int add(int x, int y) {
	return x + y;
}

double add(double x, double y) {
	return x + y;
}

int main() {

	std::cout << typeid(add(3,2)).name() << '\n';
	std::cout << typeid(add(3.5,2.5)).name() << '\n';

	return 0;
}
*/

// So'ali ke pish miyad chejuri asami yeksani ta'rif kardi ke error duplicate nemide?
// Doruste Identifier ha yeksan hastand vali Signature shon motafavete hamun input parameters ha manzurame

// Az onjayi ke Operator ha dar C++ dar posht sahbe function hastand va mitunim
// Operator ha ham Overload konim dar ayande mipardazim behesh

// Zamani ke yek Functioni ke Overload shode ro call mikonim mesl function add
// Compiler miyad migarde kodum yek function ha Signature esh motabegh ba Argument hayi ast ke 
// Be onvan vorudi dadim be in mas'ale migan: Overload Resolution

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Tamayoz dadane Function haye Overload shode

// Mikhaym barresi konim ke function haye Overload shode
// Chetori az ham tafkik mishan ya'ni compiler az koja mifahme
// Yekja donbale felan Implementation bere va yekjaye dige 
// Soragh on yeki Implementation bere

// Function haye Overload shode ke be dorosti az ham tafkik nashan
// Error mide
// Hala chi ba'es tafkik mishe? Tedad Parameters 2 ta function
// Va DataType haye 2 ta function bayad az ham motafavet bashan

// Nokte: Type Alias ha mojeb in tafkik nemishe hamchenin
// Type khoruji function ha ham bae's tafkikeshun nemishe 
// Hamon type return manzurame

// Mesal:
/*
#include <iostream>

int add(int x, int y) {
	return x + y;
}
double add(double x, double y) {
	return x + y;
}

int main() {

	std::cout << add(25, 6) << '\n';
	std::cout << add(456.569, 154.221) << '\n';

	return 0;
}
*/

// Injurie error mide: Chon type parameter hashon yekie
// Goftam type khoruji hamun type return mohem nist 
/*
int add(int x, int y) {
	return x + y;
}
double add(double x, double y) {
	return x + y;
}

	double add(int x, int y) {
		return x + y;
	}
*/


// Error nemide va mojeb tafkik mishe
// Goftam Type va tedad parameters ha mojeb tafkik mishan
// Vali Type khoruji mojeb tafkik nemishe
/*
	int add(int x, int y) {
		return x + y;
	}
	int add(int x, int y, int z) {
		return x + y;
	}
*/

// Va hamchenin Type Alias ham mojeb tafkik nemishan
// Mesal:
/* Error
typedef int Age;

int add(Age x) {;}
int add(int x) {;}
*/

// Mesal dige: Mojeb tafkik nemishe
/* Error
int add(int x) {;}
int add(const int x) {;}
*/

// Mesal dige: Mojeb tafkik nemishe
/* Error
int add(int x) {;}
double add(int x) {;}
*/

// Rah hal code bala? Avaz kardan esmeshon

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Ebham dar tamayoz function ha

// Yek mesal mizanam darbare Overload ba'ad tozih midam
/*
#include <iostream>

void print(int x) {
	std::cout << x << '\n';
	return;
}
void print(double x) {
	std::cout << x << '\n';
	return;
}

int main() {
	print('a');
	print(5L); // Error payin migam dalilesho
	return 0;
}
*/
// Dar in mesal bala hich parameters vojud nadare ke Type parameters hash 
// Char va Long bashe

// Inja compiler miyad ghava'ed Type Conversion ro be kar migire
// Vaghti function ro Overload mikonim ba chenin meghdar ha 
// Hala compiler ba 3 ta result mitune ro be ro beshe
// Compiler miyad in Argument hayi ke ma pass dadim be Function
// Bayad beyn chand function
// Function montabegh sho peyda kone ke 3 ta halat dare:
// Halat avval: Compiler hich Function montabeghi ro peyda nemikone
// Halat dovvom: Compiler yedune Function montabegh peyda mikone
// Halat sevvom: Compiler bish az yek function montabegh peyda mikone

// Dar halat avval ke peyda nemishe soragh ghadam ba'adi mire convert ina
// Ke onam nashod shayad errori bede chon peyda nemishe
// Halat dovvom behtarin halat ast moshkeli nadare
// Halat sevvol Compiler gij mishe va error mide

// Inayi ke goftam halat ha behesh migan:
// The argument matching sequence

// In prose shamel 6 ghadam ast yekja kamel migam:
// Ghadam 1: Compiler donbale functioni migarde ke Type argument hayi ke pass
// Dadim daghighan montabegh parameters on function bashe

// Ghadam 2: Agar hich entebagh daghighi peyda nashod compiler say mikone 
// Ba e'mal Numeric Promotion roye Argument hayi ke pass be yek function montabeghi berese
// Mesl char be int 
// Agar ghadam 2 javab nadad 

// Ghadam 3: compiler say mikone dast be Numeric Conversion bezane farz kon
// Function on bala int nist faghat double ro darim on character 'a' mire be int
// Chon ghadam dovvom Promotion hast mibine chizi nist miyad Convert mishe be double
// Agar ghadam sevvom ham javab nadad

// Ghadam 4: ke compiler miyad say mikone yek entebagh az tarigh
// User-define conversion peyda bekone ke ma hanuz dar moredesh nakhundim
// Marbot be class ha ast ke ba estefade az class baraye khodet conversion dorust mikone (Ayande)

// Ghadam 5: Agar compiler az ghadam 4 be natije narese be in bakhsh miyad ke compiler say mikone
// Yek entebagh az tarigh ellipsis peyda bekone ke inam nakhundim dar (ayande)

// Ghadam 6: Compiler chareyi dige nadare Error :D

// Man 3 halat neveshtam baraye Compiler ke bayad barresi kone 
// Function montabegh sho peyda kone halat sevvom esmesh:
// Ambiguous overload Resolution
// Ya be ekhtesar
// Ambiguous overload

// Ya'ni ebham dar entekhab function monaseb

// Dar C++ vaghti yek Function call ba chand function overload shode motabeghat dashte bashe
// Compiler natavanad behtarin gozine ra be surat ghati entekhab konad, Error
// Ambiguous Call rokh mide

// Mesl mesal codi bala:
/*
#include <iostream>

void print(int x) {
	std::cout << x << '\n';
	return;
}
void print(double x) {
	std::cout << x << '\n';
	return;
}

int main() {
	print(5L); // Error 
	return 0;
}
*/

// Biya 6 ghadam morur konim error ro peyda konim jaryanesh chie?

// Ghadam 1: Donbale function montabegh esh hast: print(long) ke in nist
// Ghadam 2: Be promotion mirese ke nemishe Type long ro promotion kard
// Ghadam 3: Numeric Conversion ke dar in ghadam mitune
// 2 Ta entebagh peyda kone:
// Integral to Integral: ke be donbale print(int) mire
// Integral to floating-point: inja ham mire be donbale print(double)

// Compiler ba 2 ta entebagh ro be ro mishe chareyi nadare joz error
// Va error Compile-Time hast fix kardanesh rahate
// Mitunim ya functioni ba parameter long benevisim
// Ya 5L ro cast konim
/*
#include <iostream>

void print(int x) {
	std::cout << x << '\n';
	return;
}
void print(double x) {
	std::cout << x << '\n';
	return;
}
void print(long long x) {
	std::cout << x << '\n';
	return;
}

int main() {
	print((int)5L); // Ez
	print(5LL); // Ez
	return 0;
}
*/

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Argument haye pish farz

// Khob bahs default Argument kheyli sade hast
// Yek meghdar default baraye parameter mituni dar nazar begiri
// Mesal:
/*
#include <iostream>

void print(int x, int y = 10) {
	std::cout << x << '\n' << y << '\n';
	return;
}

int main() {

	print(1, 2); // Output --> 1 2
	print(3); // Output --> 3 10

	return 0;
}
*/
// Meghdar nadi miyad meghdar default sho meghdar dahi mikone
// Va inke baraye Default Argument faghat az Syntax mosavi mishe estefade kard

// So'al che zamani az in Argument pish farz estefade konim?
// Zamani ke meghdar yek chiz ma'lome vali mishe tavasot karbar taghir dad
// Mesal:
/*
void openLogFile(std::string fileName = "default.log") {
	return;
}
*/

// Mishe baraye bish az 1 parameters ham estefade kard
/*
void print(int x = 10, int y = 20, int z) {
	return;
}

print( , ,3); // Error chenin syntaxi ghabol nemikone C++
*/

// Rah hal: Oni ke niyaz dare be meghdar ro avval benvisi hal mishe
// void print(int z ,int x = 10, int y = 20)

// Mored ba'adi: Vaghti ham definition function ro dari ham bayad Forward Declaration
// Koni in Default Argument ham mitune dar define function neveshte beshe va ham dar
// Forward Declaration
// Ama ham zamanm dar 2 tash nemitune bashe Error mide
// Faghat dar yeki mitune bashe
// Agar niyazi be Default Argument dar chand ta file dari
// Forward function ro ba Default Argument esh dar Header File gharar bede
// Va define esh bedon Default Argument har ja dos dari bezar mesal: main.cc
// Ya inke faghat definition function ro ba inline gharar bedi dar Header File

// Mored akhar: Ma mitunim function hayi ke Default Argument darand ro ham
// Overload konim baraye mesal:
/*
void print(std::string str) {
	return;
}

void print(char ch = 'b') {
	return;
}

print("Hello"); // string
print('A'); // char
print(); // char
*/

// Chera akhari char shod? chon Default Argument ro tanha char dasht

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Template

// In mabhas kheyli mohem ast
// In bahs dar zban haye dige mesl C#, Java, va ... vojud darad
// Be esm Generic in mafhum generic az Template C++ be ers borde shode
// Chenin chizi dar zaban C vojud nadare
// Mesal: Man yek function mikham Maximum beyn 2 ta adad ro bargadune
/*
int max(int x, int y){
	return (x > y) ? x : y;
}
*/
// Vali man ham int mikham ham double
// Mitunin yek function max baraye double ham overload konim
/*
double max(double x, double y) {
	return (x > y) ? x : y;
}
*/

// 2 Ta function neveshtim Implementation shon yekie har chand ba Overloading
// Moshkel duplicate ro hal kardim
// Vali Overloading baraye in kar nist
// Overloading baraye zamani ast ke Implementation ha fargh bekone vali dar in mesal
// Implementation ha yeksan ast va in chiz khobi nist
// Ghabeliyat negah dari barname ro miyare payin
// Farz kon 5 ta Function in shekli darim Implementation shon yekie farda age khastim
// Yek taghiri bedim bayad hame ro yeki yeki taghir bedim va in moshkele 
// Va zaman bar ast.

// Rah hal chie? zaban C++ yek Feature dare be esm Template
// Ke miyad yek function misazim ba'ad ba har Type ke khastim mitunim
// On function ro call konim
// Natije hamun Copy Paste hast vali khod Compiler inaro anjam mide

// Chejurie estefadash? Be jaye DataType yek Harfi ro mizarim harchi dos dari
// Az ghadim rasme Harf T, U  va .. injuri mizashtan
// Vali hamechi mituni bezari hata yek kalame mesl: Mohammad
/*
T maximum(T x, T y) {
	return (x > y) ? x : y;
}
*/
// Khob in code balayi ro didi bayad ghablesh T ro ta'rif konim
// Mesal:
/*
template <typename T>
T maximum(T x, T y) {
	return (x > y) ? x : y;
}
*/
// Be ini ke neveshtim migan: Template parameter declaration
// Hala baraye call kardan chenin Functioni da jalaseye ba'adi mipardazim

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Template Instantiation

// Dar in jalase mikhaym yad begirim chejuri az in Template Function ha estefade konim
// Nokte: Function Template ha dar vaghe Function nistand codeshun be surat mostaghim
// Compile nemishe dar vaghe kar Function Template ine ke khodeshun Function misazan

// Berim baraye call kardan Function Template
/*
#include <iostream>

template <typename T>
T max(T x, T y) {
	return (x > y) ? x : y;
}

int main() {

	// max<type>(arg1, arg2);
	int maxNumber = max<int>(5, 9);
	std::cout << maxNumber << '\n';

	return 0;
}
*/

// Zamani ke Compiler ino mibine: max<int>(5,9)
// Mire khod function max ro ham barresi mikone va azash estefade mikone
// Chenin chizi misazi: int max(int, int)
// Be in prose migan:
// Function Template Instantiation
// Compiler age bekham daghigh tar begam chenin codi baraye ma tolid mikone:
/*
template <typename T>
T max(T x, T y);

template<>
double max<double>(double x, double y) {
	return x + y;
}
*/
// in max ro call koni ejra mishe bedon moshkel

// Code ke bala neveshtim yek namayesh mafhumi az etefaghi ke hengham
// Function Template Instantiation rokh midahad
// Ya'ni compiler ba jay gozin kardan T ba double noskhe makhsus on ra tolid mikone

// Nokte: Code bala khoruji vagheyi Compiler nist serfan baraye dark behtar, farayand ra
// Shabih sazi mikonad

// Ama chera chenin Syntaxi ro mishe toye C++ piyade kard aslan chie?
// Esmesh: Explicit Template Specialization
// Ya'ni barname nevis khodesh tek piyade sazi ekhtesasi baraye yek Type moshakhasi
// Minevisad.
// Karbord dar kojas?
// Library haye omumi C++, Serialization va tabdil data
// Generic Programming, Piyade sazi raftar motafavet baraye yek type khas dar
// Class Template ha

// Khob mored ba'adi bar gardim soragh Template khodemun:
/*
#include <iostream>

template <typename T>
T max(T x, T y) {
	return (x > y) ? x : y;
}

int main() {

	std::cout << max<int>(5,9) << '\n';
	std::cout << max<double>(5.4,9.6) << '\n';

	// Mored ba'adi yek chizi darim be name
	// Template Argument deduction
	// Ke zaman Call lazem nist type ro begi compiler az roye Argument ha mifahme
	// Mesl:
	std::cout << max<>(45.47f,1244.96f) << '\n';
	// OR
	std::cout << max(25,24) << '\n';
	// 2 tash yekie

	return 0;
}
*/

// Toye bahs Template ha ham Conversion ha kar mikone ya'ni on float miyad promote mishe
// Be double: max<>(25.6, 145.3f);

// Mored akhar: Baraye inke Template ke sakhti dar code file dige estefade koni
// Compiler --> TU bayad Definition sho bebine
// Baraye hamin dar Header file Template haro ta'rif mikonim

/*--------------------------------------------------------------------------------------------------------------------*/

// Mabhas: Multiple template types

// In code ro bebin compiler nemishe error mide:
/*
template <typename T>
T max(T x, T y) {
	return (x > y) ? x : y;
}

int main() {

	max(2, 3.5); // Error

	return 0;
}
*/

// Chera error? Ma dar function call darim 2 ta Argument mokhtalef pass midim va Syntax ke
// Estefade kardim deduction ast
// Vali in T tanha mitune yek type ro Represent kone ama ma darim 2 ta type mifrestim
// int, double inja compiler gij mishe
// Rah hal?

// Rah hal ineke biaym mesal 2 ro cast konim mesl:
// max(static_cast<double>2, 3.5);

// Chon dar deduction az Numeric Promotion khabari nist
// Ya mitunim be jaye Deduction az Angle estefade konim ke in int 2 biyad
// Promot beshe be double
// max<double>(2, 3.5);

// Vali agar bekhaym az int va double baham estefade konim bayad
// Az 2 ta Template Type estefade konim
// Va hata mitunim az in bishtar az ta'rif konim estefade konim

// Mesal:
/*
template <typename T, typename U>
T add(T x, U y) {
	return x + y;
}
// max<double, int>(53.6, 10); // Output --> 63.6
*/
// Vali agar ja be ja mineveshtim
// max<int, double>(2, 3.5); // Output --> 5
// Ghesmat a'shar az dast miraft

// Yek bahsi dashtim be name taghadom Operator ha ya'ni dar mohasebe
// 2 Ta operand yekish int va dige double bod kodum type mishod natije?
// Ma'lome double olaviyat balatari dare

// Khob ghazie chie? in return x + y; double ro result karde
// Vali chon T ro ba int dar nazar gerftim tabdil shode be int
// Ghesmat a'shar az beyn rafte ba int return shode

// Rah hal (Tosie nemishe)? Biaym ja be ja benevisim type haro mesl
// max<double, int>(53.6, 10); // Output --> 63.6
// In Syntax shayad dar ayande moshkel be vojud biyare

// Rah hal dovvom (Pishnahad mikonamesh)? Type return ro auto dar nazar begirim
// Mesal:

#include <iostream>

template <typename T, typename U>
auto add(T x, U y) {
	return x + y;
}

int main() {

	std::cout << add(5, 6.3) << '\n';

	return 0;
}

// Ya mitunim kolan agar Standard C++20 ya bala tar bod
// Kolan auto dar nazar begirim
// Chon farghi nadarand yeki hastand

// Esm in ravesh ham hast: Abbreviated function template

// Mesal codi:
// C++20
auto max(auto x, auto y) {
	return (x > y) ? x : y;
}

// End Project Season 8 .........................