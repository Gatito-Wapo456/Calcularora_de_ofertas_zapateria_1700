/*Laboratorio de INF-5100
Tarea 3

Escriba un programa en c++ para la tienda de zapatos de Don Churumusco que calcule el
descuento que se le aplicará a la compra de zapatos al por mayor.

- Si el cliente compra mas de 10 pares de zapatos se le dará un descuento de un 10% del total de la compra.

- Si el número pares de zapatos es mayor de veinte pero menor de treinta, se le dará un 20% de descuento.

- Si son más treinta pares de zapatos se otorgará un 40% de descuento.

El programa deberá pedir la cantidad de pares a comprar y el precio de cada par de zapatos, y determinará
el monto total antes del descuento, el descuento aplicado y el total después del descuento.

Ejemplo:

                                  Tienda de Zapatos Don Churumusco
                                  Sistema de Cálculo de Descuentos
                                 Departamento de Ventas al por Mayor


			Digite cantidad de pares de zapatos a comprar . .:    23
			Digite el precio por par de zapato. . . . . . . .:  1800


			Total antes de descuento. . . . . . . . . . . . .: 41400
			Descuento aplicado de 20% . . . . . . . . . . . .:  8280
 			- - - - - - - - - - - - - - - - - - - - - - - - - - - - -
			Total a pagar después del descuento . . . . . . .: 33120
*/

#include <iostream>
#include <esconu.h>
#include <string>

    int parZapatos;
    float precioParZapatos;

    const float DESCUENTO_MAS_DIEZ = 0.10;
    const float DESCUENTO_MAS_VEINTE = 0.20;
    const float DESCUENTO_MAS_TREINTA = 0.40;

    float totalPreDescuento;
    float descuentoAplicado;
    float precioFinal;



void Centralizar (string, int);

using namespace std;


int main()
{
    BorraPantalla();

    ColorFondoTexto(NEGRO);
    ColorTexto(AMARILLOCLARO);
    cout <<
            "      CCCCC  H   H  U   U  RRRR   U   U  M   M  U   U  SSSS  CCCCC  OOOO";
    ColorTexto(CIANCLARO);
    cout <<
         "\n       C      H   H  U   U  R   R  U   U  MM MM  U   U S      C      O  O"
         "\n       C      HHHHH  U   U  RRRR   U   U  M M M  U   U  SSS   C      O  O"
         "\n       C      H   H  U   U  R R    U   U  M   M  U   U     S  C      O  O";
    ColorTexto(ROJOCLARO);
    cout <<
         "\n       CCCCC  H   H   UUU   R  R    UUU   M   M   UUU  SSSS   CCCCC  OOOO";

    ColorTexto(AMARILLOCLARO);
    Centralizar ("^___^", 10);
    ColorTexto(CIANCLARO);
    Centralizar ("( o.o )", 11);
    ColorTexto(ROJOCLARO);
    Centralizar ("> ^ <", 12);

    ColorFondoTexto(NEGRO);
    ColorTexto(BLANCOCLARO);
    CoordenadaXY(1, 18);
    TeclaPresionada ("\n\nPresionar ENTER para entrar");

    BorraPantalla();
    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<   Churumusco Cat in Da House   >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(21, 2);
    cout << "    ";
    CoordenadaXY(57, 2);
    cout << "    ";

    CoordenadaXY(21, 3);
    cout << "      ";
    CoordenadaXY(55, 3);
    cout << "      ";

    CoordenadaXY(21, 4);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(25, 4);
    cout << "    ";

    CoordenadaXY(55, 4);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(57, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(53, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 4);
    cout << "  ";

    CoordenadaXY(21, 5);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(27, 5);
    cout << "    ";

    CoordenadaXY(35, 5);
    cout << "            ";

    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(55, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(51, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 5);
    cout << "  ";

    CoordenadaXY(21, 6);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 6);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(29, 6);
    cout << "                             ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(53, 6);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 6);
    cout << "  ";

    CoordenadaXY(21,7);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 7);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(25, 7);
    cout << "                                ";
    CoordenadaXY(47, 7);
    cout << "      ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(57, 7);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 7);
    cout << "  ";

    CoordenadaXY(21, 8);
    cout << "        ";
    CoordenadaXY(38, 8);
    cout << "      ";
    CoordenadaXY(53, 8);
    cout << "        ";

    CoordenadaXY(21, 9);
    cout << "          ";
    CoordenadaXY(37, 9);
    cout << "        ";
    CoordenadaXY(51, 9);
    cout << "          ";

    CoordenadaXY(21, 10);
    cout << "          ";
    CoordenadaXY(37, 10);
    cout << "        ";
    CoordenadaXY(51, 10);
    cout << "          ";

    CoordenadaXY(23, 11);
    cout << "                                    ";

    CoordenadaXY(25, 12);
    cout << "               ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(40, 12);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(42, 12);
    cout << "               ";

    CoordenadaXY(25, 13);
    cout << "             ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(38, 13);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(44, 13);
    cout << "             ";

    CoordenadaXY(25, 14);
    cout << "                                ";

    CoordenadaXY(27, 15);
    cout << "        ";
    CoordenadaXY(37, 15);
    cout << "   ";
    CoordenadaXY(42, 15);
    cout << "   ";
    CoordenadaXY(47, 15);
    cout << "        ";

    CoordenadaXY(29, 16);
    cout << "        ";
    CoordenadaXY(40, 16);
    cout << "  ";
    CoordenadaXY(45, 16);
    cout << "   ";
    CoordenadaXY(47, 16);
    cout << "      ";

    CoordenadaXY(31, 17);
    cout << "                    ";

    CoordenadaXY(33, 18);
    cout << "                ";

    ColorFondoTexto(NEGRO);
    ColorTexto(CIANCLARO);
    CoordenadaXY(3, 5);
    cout << "Bienvenido/a a";
    CoordenadaXY(3, 6);
    cout << "mi tienda...";

    CoordenadaXY(3, 12);
    cout << "Tengo buenos...";
    CoordenadaXY(3, 13);
    cout << "Y bonitos...";
    CoordenadaXY(3, 14);
    cout << "Zapatos para ti...";

    ColorTexto(BLANCOCLARO);
    CoordenadaXY(1, 20);
    TeclaPresionada ("\nPresionar ENTER para...");

    BorraPantalla();
    //<><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><><>

    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(21, 2);
    cout << "    ";
    CoordenadaXY(57, 2);
    cout << "    ";

    CoordenadaXY(21, 3);
    cout << "      ";
    CoordenadaXY(55, 3);
    cout << "      ";

    CoordenadaXY(21, 4);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(25, 4);
    cout << "    ";

    CoordenadaXY(55, 4);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(57, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(53, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 4);
    cout << "  ";

    CoordenadaXY(21, 5);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(27, 5);
    cout << "    ";

    CoordenadaXY(35, 5);
    cout << "            ";

    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(55, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(51, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 5);
    cout << "  ";

    CoordenadaXY(21, 6);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 6);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(29, 6);
    cout << "                             ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(53, 6);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 6);
    cout << "  ";

    CoordenadaXY(21,7);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 7);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(25, 7);
    cout << "                                ";
    CoordenadaXY(47, 7);
    cout << "      ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(57, 7);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 7);
    cout << "  ";

    CoordenadaXY(21, 8);
    cout << "        ";
    CoordenadaXY(38, 8);
    cout << "      ";
    CoordenadaXY(53, 8);
    cout << "        ";

    CoordenadaXY(21, 9);
    cout << "          ";
    CoordenadaXY(37, 9);
    cout << "        ";
    CoordenadaXY(51, 9);
    cout << "          ";

    CoordenadaXY(21, 10);
    cout << "          ";
    CoordenadaXY(37, 10);
    cout << "        ";
    CoordenadaXY(51, 10);
    cout << "          ";

    CoordenadaXY(23, 11);
    cout << "                                    ";

    CoordenadaXY(25, 12);
    cout << "               ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(40, 12);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(42, 12);
    cout << "               ";

    CoordenadaXY(25, 13);
    cout << "             ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(38, 13);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(44, 13);
    cout << "             ";

    CoordenadaXY(25, 14);
    cout << "                                ";

    CoordenadaXY(27, 15);
    cout << "        ";
    CoordenadaXY(37, 15);
    cout << "   ";
    CoordenadaXY(42, 15);
    cout << "   ";
    CoordenadaXY(47, 15);
    cout << "        ";

    CoordenadaXY(29, 16);
    cout << "        ";
    CoordenadaXY(40, 16);
    cout << "  ";
    CoordenadaXY(45, 16);
    cout << "   ";
    CoordenadaXY(47, 16);
    cout << "      ";

    CoordenadaXY(31, 17);
    cout << "                    ";

    CoordenadaXY(33, 18);
    cout << "                ";

    ColorFondoTexto(NEGRO);
    ColorTexto(CIANCLARO);
    CoordenadaXY(65, 5);
    cout << "Ademas";
    CoordenadaXY(65, 6);
    cout << "Tengo...";

    CoordenadaXY(65, 12);
    cout << "Buenos...";
    CoordenadaXY(65, 13);
    cout << "Y bonitos...";
    CoordenadaXY(65, 14);
    cout << "Descuentos";
    CoordenadaXY(65, 15);
    cout << "para ti...";

    ColorTexto(BLANCOCLARO);
    CoordenadaXY(1, 20);
    TeclaPresionada ("\nPresionar ENTER para ingresar a tienda :D");
    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<   Churumusco Cat in Da House   >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    BorraPantalla();

    ColorTexto(CIANCLARO);
    Centralizar ("Este programa calcula el precio final para venta", 3);
    Centralizar ("de zapatos al por mayor de la empresa Churumusco", 4);

    Centralizar ("^___^", 6);
    Centralizar ("( o.o )", 7);
    Centralizar ("> ^ <", 8);

    ColorTexto(AMARILLOCLARO);
    CoordenadaXY(2,1);
    cout << "^___^";
    CoordenadaXY(1,2);
    cout << "( o.o )";
    CoordenadaXY(2,3);
    cout << "> ^ <";

    ColorTexto(AMARILLOCLARO);
    CoordenadaXY(73,1);
    cout << "^___^";
    CoordenadaXY(72,2);
    cout << "( o.o )";
    CoordenadaXY(73,3);
    cout << "> ^ <";

    ColorTexto(AMARILLOCLARO);
    CoordenadaXY(2,21);
    cout << "^___^";
    CoordenadaXY(1, 22);
    cout << "( o.o )";
    CoordenadaXY(2,23);
    cout << "> ^ <";

    ColorTexto(AMARILLOCLARO);
    CoordenadaXY(73,21);
    cout << "^___^";
    CoordenadaXY(72,22);
    cout << "( o.o )";
    CoordenadaXY(73,23);
    cout << "> ^ <";

    CoordenadaXY (5, 10);
    cout << "Digite el numero de par de zapatos: ";
    ColorTexto (CIANCLARO);
    cin >> parZapatos;

    CoordenadaXY(5, 12);
    ColorTexto(AMARILLOCLARO);
    cout << "Digite el precio de par de zapatos: ";
    ColorTexto (CIANCLARO);
    cin >> precioParZapatos;

    ColorTexto(BLANCOCLARO);
    CoordenadaXY(1, 18);
    TeclaPresionada ("\nPresionar ENTER para calcular precio final");
    BorraPantalla();


//>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>


    ColorTexto(MAGENTACLARO);
    Centralizar ("^___^", 2);
    Centralizar ("( o.o )", 3);
    Centralizar ("> ^ <", 4);

    ColorTexto(AMARILLOCLARO);
    CoordenadaXY(2,1);
    cout << "^___^";
    CoordenadaXY(1,2);
    cout << "( o.o )";
    CoordenadaXY(2,3);
    cout << "> ^ <";

    ColorTexto(AMARILLOCLARO);
    CoordenadaXY(73,1);
    cout << "^___^";
    CoordenadaXY(72,2);
    cout << "( o.o )";
    CoordenadaXY(73,3);
    cout << "> ^ <";

    ColorTexto(AMARILLOCLARO);
    CoordenadaXY(2,21);
    cout << "^___^";
    CoordenadaXY(1, 22);
    cout << "( o.o )";
    CoordenadaXY(2,23);
    cout << "> ^ <";

    ColorTexto(AMARILLOCLARO);
    CoordenadaXY(73,21);
    cout << "^___^";
    CoordenadaXY(72,22);
    cout << "( o.o )";
    CoordenadaXY(73,23);
    cout << "> ^ <";


    if (parZapatos >= 1 && parZapatos < 10)
    {

        //Gatos de esquina XD
        ColorTexto(AMARILLOCLARO);
        Centralizar ("^___^", 2);
        Centralizar ("( o.o )", 3);
        Centralizar ("> ^ <", 4);

        ColorTexto(MAGENTACLARO);
        CoordenadaXY(2,1);
        cout << "^___^";
        CoordenadaXY(1,2);
        cout << "( o.o )";
        CoordenadaXY(2,3);
        cout << "> ^ <";

        ColorTexto(MAGENTACLARO);
        CoordenadaXY(73,1);
        cout << "^___^";
        CoordenadaXY(72,2);
        cout << "( o.o )";
        CoordenadaXY(73,3);
        cout << "> ^ <";

        ColorTexto(MAGENTACLARO);
        CoordenadaXY(2,21);
        cout << "^___^";
        CoordenadaXY(1, 22);
        cout << "( o.o )";
        CoordenadaXY(2,23);
        cout << "> ^ <";

        ColorTexto(MAGENTACLARO);
        CoordenadaXY(73,21);
        cout << "^___^";
        CoordenadaXY(72,22);
        cout << "( o.o )";
        CoordenadaXY(73,23);
        cout << "> ^ <";
        //Gatos de esquina XD end

        //Zapato Morado
        ColorFondoTexto(BLANCO);
        CoordenadaXY(5, 6);
        cout << "  ";
        ColorFondoTexto(BLANCO);
        CoordenadaXY(7, 6);
        cout << "  ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(17, 6);
        cout << "  ";

        ColorFondoTexto(MAGENTA);
        CoordenadaXY(5, 7);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(7, 7);
        cout << "    ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(15, 7);
        cout << "    ";

        ColorFondoTexto(MAGENTA);
        CoordenadaXY(5, 8);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(7, 8);
        cout << "            ";

        ColorFondoTexto(MAGENTA);
        CoordenadaXY(5, 9);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(7, 9);
        cout << "          ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(17, 9);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(19, 9);
        cout << "  ";

        ColorFondoTexto(MAGENTA);
        CoordenadaXY(3, 10);
        cout << "    ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(7, 10);
        cout << "        ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(15, 10);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(17, 10);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(21, 10);
        cout << "  ";

        ColorFondoTexto(MAGENTA);
        CoordenadaXY(3, 11);
        cout << "    ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(7, 11);
        cout << "      ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(13, 11);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(15, 11);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(19, 11);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(21, 11);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(25, 11);
        cout << "  ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(3, 12);
        cout << "  ";
        ColorFondoTexto(MAGENTA);
        CoordenadaXY(5, 12);
        cout << "    ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(9, 12);
        cout << "      ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(15, 12);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(17, 12);
        cout << "      ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(23, 12);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(25, 12);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(29, 12);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(31, 12);
        cout << "  ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(3, 13);
        cout << "    ";
        ColorFondoTexto(MAGENTA);
        CoordenadaXY(7, 13);
        cout << "    ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(11, 13);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(15, 13);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(17, 13);
        cout << "          ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(27, 13);
        cout << "  ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(29, 13);
        cout << "      ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(35, 13);
        cout << "    ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(1, 14);
        cout << "        ";
        ColorFondoTexto(MAGENTA);
        CoordenadaXY(9, 14);
        cout << "    ";
        ColorFondoTexto(MAGENTACLARO);
        CoordenadaXY(13, 14);
        cout << "                      ";
        ColorFondoTexto(BLANCO);
        CoordenadaXY(35, 14);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(39, 14);
        cout << "      ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(1, 15);
        cout << "          ";
        ColorFondoTexto(MAGENTA);
        CoordenadaXY(11, 15);
        cout << "                        ";
        ColorFondoTexto(BLANCO);
        CoordenadaXY(35, 15);
        cout << "          ";

        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(1, 16);
        cout << "                                            ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(1, 17);
        cout << "                                          ";
        //Zapato Morado end

        ColorFondoTexto(NEGRO);

        //Aqui se calcula el precio original y final
        totalPreDescuento = parZapatos * precioParZapatos;
        precioFinal = totalPreDescuento;

        ColorTexto(BLANCOCLARO);
        CoordenadaXY(17, 2);
        cout << "Cantidad";
        CoordenadaXY(20, 3);
        cout << parZapatos;
        CoordenadaXY(52, 2);
        cout << "Precio X Par";
        CoordenadaXY(57, 3);
        cout << precioParZapatos;

        ColorTexto(BLANCOCLARO);
        CoordenadaXY(25, 6);
        cout << "El precio total original es de.........: " << totalPreDescuento;

        CoordenadaXY(35, 8);
        cout << "El  precio final es de.......: " << precioFinal;
        cout << endl;

        ColorTexto(BLANCOCLARO);
        CoordenadaXY(1, 18);
        TeclaPresionada ("\nPresionar ENTER para salir");
    }


         else if (parZapatos >= 10 && parZapatos < 20)
        {
            //Gatos de esquinas
            ColorTexto(MAGENTACLARO);
            Centralizar ("^___^", 2);
            Centralizar ("( o.o )", 3);
            Centralizar ("> ^ <", 4);

            ColorTexto(AMARILLOCLARO);
            CoordenadaXY(2,1);
            cout << "^___^";
            CoordenadaXY(1,2);
            cout << "( o.o )";
            CoordenadaXY(2,3);
            cout << "> ^ <";

            ColorTexto(AMARILLOCLARO);
            CoordenadaXY(73,1);
            cout << "^___^";
            CoordenadaXY(72,2);
            cout << "( o.o )";
            CoordenadaXY(73,3);
            cout << "> ^ <";

            ColorTexto(AMARILLOCLARO);
            CoordenadaXY(2,21);
            cout << "^___^";
            CoordenadaXY(1, 22);
            cout << "( o.o )";
            CoordenadaXY(2,23);
            cout << "> ^ <";

            ColorTexto(AMARILLOCLARO);
            CoordenadaXY(73,21);
            cout << "^___^";
            CoordenadaXY(72,22);
            cout << "( o.o )";
            CoordenadaXY(73,23);
            cout << "> ^ <";
            //Gatos de esquinas end

            //Zapato Amarillo
            ColorFondoTexto(BLANCO);
            CoordenadaXY(5, 6);
            cout << "  ";
            ColorFondoTexto(BLANCO);
            CoordenadaXY(7, 6);
            cout << "  ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(17, 6);
            cout << "  ";

            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(5, 7);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(7, 7);
            cout << "    ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(15, 7);
            cout << "    ";

            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(5, 8);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(7, 8);
            cout << "            ";

            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(5, 9);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(7, 9);
            cout << "          ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(17, 9);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(19, 9);
            cout << "  ";

            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(3, 10);
            cout << "    ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(7, 10);
            cout << "        ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(15, 10);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(17, 10);
            cout << "    ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(21, 10);
            cout << "  ";

            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(3, 11);
            cout << "    ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(7, 11);
            cout << "      ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(13, 11);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(15, 11);
            cout << "    ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(19, 11);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(21, 11);
            cout << "    ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(25, 11);
            cout << "  ";

            ColorFondoTexto(BLANCO);
            CoordenadaXY(3, 12);
            cout << "  ";
            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(5, 12);
            cout << "    ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(9, 12);
            cout << "      ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(15, 12);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(17, 12);
            cout << "      ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(23, 12);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(25, 12);
            cout << "    ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(29, 12);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(31, 12);
            cout << "  ";

            ColorFondoTexto(BLANCO);
            CoordenadaXY(3, 13);
            cout << "    ";
            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(7, 13);
            cout << "    ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(11, 13);
            cout << "    ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(15, 13);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(17, 13);
            cout << "          ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(27, 13);
            cout << "  ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(29, 13);
            cout << "      ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(35, 13);
            cout << "    ";

            ColorFondoTexto(BLANCO);
            CoordenadaXY(1, 14);
            cout << "        ";
            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(9, 14);
            cout << "    ";
            ColorFondoTexto(AMARILLO);
            CoordenadaXY(13, 14);
            cout << "                      ";
            ColorFondoTexto(BLANCO);
            CoordenadaXY(35, 14);
            cout << "    ";
            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(39, 14);
            cout << "      ";

            ColorFondoTexto(BLANCO);
            CoordenadaXY(1, 15);
            cout << "          ";
            ColorFondoTexto(AMARILLOCLARO);
            CoordenadaXY(11, 15);
            cout << "                        ";
            ColorFondoTexto(BLANCO);
            CoordenadaXY(35, 15);
            cout << "          ";

            ColorFondoTexto(BLANCOCLARO);
            CoordenadaXY(1, 16);
            cout << "                                            ";

            ColorFondoTexto(BLANCO);
            CoordenadaXY(1, 17);
            cout << "                                          ";
            //Zapato Amarillo end

            ColorFondoTexto(NEGRO);

            //Aqui se calcula el precio original y final
            totalPreDescuento = parZapatos * precioParZapatos;
            descuentoAplicado = totalPreDescuento * DESCUENTO_MAS_DIEZ;
            precioFinal = (totalPreDescuento - descuentoAplicado);

            ColorTexto(AMARILLOCLARO);
            CoordenadaXY(17, 2);
            cout << "Cantidad";
            CoordenadaXY(20, 3);
            cout << parZapatos;
            CoordenadaXY(52, 2);
            cout << "Precio X Par";
            CoordenadaXY(57, 3);
            cout << precioParZapatos;

            ColorTexto(AMARILLOCLARO);
            CoordenadaXY(25, 6);
            cout << "El precio total original es de.........: " << totalPreDescuento;

            CoordenadaXY(30, 8);
            cout << "El descuento aplicado es de 10%...: " << descuentoAplicado;

            CoordenadaXY(35, 10);
            cout << "El  precio final es de.......: " << precioFinal;
            cout << endl;

            ColorTexto(BLANCOCLARO);
            CoordenadaXY(1, 18);
            TeclaPresionada ("\nPresionar ENTER para salir");
        }

            else if (parZapatos >= 20 && parZapatos < 30)
            {

                //Gatos de esquinas
                ColorTexto(MAGENTACLARO);
                Centralizar ("^___^", 2);
                Centralizar ("( o.o )", 3);
                Centralizar ("> ^ <", 4);

                ColorTexto(CIANCLARO);
                CoordenadaXY(2,1);
                cout << "^___^";
                CoordenadaXY(1,2);
                cout << "( o.o )";
                CoordenadaXY(2,3);
                cout << "> ^ <";

                ColorTexto(CIANCLARO);
                CoordenadaXY(73,1);
                cout << "^___^";
                CoordenadaXY(72,2);
                cout << "( o.o )";
                CoordenadaXY(73,3);
                cout << "> ^ <";

                ColorTexto(CIANCLARO);
                CoordenadaXY(2,21);
                cout << "^___^";
                CoordenadaXY(1, 22);
                cout << "( o.o )";
                CoordenadaXY(2,23);
                cout << "> ^ <";

                ColorTexto(CIANCLARO);
                CoordenadaXY(73,21);
                cout << "^___^";
                CoordenadaXY(72,22);
                cout << "( o.o )";
                CoordenadaXY(73,23);
                cout << "> ^ <";
                //Gatos de esquinas end

                //Zapato Azul
                ColorFondoTexto(BLANCO);
                CoordenadaXY(5, 6);
                cout << "  ";
                ColorFondoTexto(BLANCO);
                CoordenadaXY(7, 6);
                cout << "  ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(17, 6);
                cout << "  ";

                ColorFondoTexto(CIAN);
                CoordenadaXY(5, 7);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(7, 7);
                cout << "    ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(15, 7);
                cout << "    ";

                ColorFondoTexto(CIAN);
                CoordenadaXY(5, 8);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(7, 8);
                cout << "            ";

                ColorFondoTexto(CIAN);
                CoordenadaXY(5, 9);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(7, 9);
                cout << "          ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(17, 9);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(19, 9);
                cout << "  ";

                ColorFondoTexto(CIAN);
                CoordenadaXY(3, 10);
                cout << "    ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(7, 10);
                cout << "        ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(15, 10);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(17, 10);
                cout << "    ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(21, 10);
                cout << "  ";

                ColorFondoTexto(CIAN);
                CoordenadaXY(3, 11);
                cout << "    ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(7, 11);
                cout << "      ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(13, 11);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(15, 11);
                cout << "    ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(19, 11);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(21, 11);
                cout << "    ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(25, 11);
                cout << "  ";

                ColorFondoTexto(BLANCO);
                CoordenadaXY(3, 12);
                cout << "  ";
                ColorFondoTexto(CIAN);
                CoordenadaXY(5, 12);
                cout << "    ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(9, 12);
                cout << "      ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(15, 12);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(17, 12);
                cout << "      ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(23, 12);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(25, 12);
                cout << "    ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(29, 12);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(31, 12);
                cout << "  ";

                ColorFondoTexto(BLANCO);
                CoordenadaXY(3, 13);
                cout << "    ";
                ColorFondoTexto(CIAN);
                CoordenadaXY(7, 13);
                cout << "    ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(11, 13);
                cout << "    ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(15, 13);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(17, 13);
                cout << "          ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(27, 13);
                cout << "  ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(29, 13);
                cout << "      ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(35, 13);
                cout << "    ";

                ColorFondoTexto(BLANCO);
                CoordenadaXY(1, 14);
                cout << "        ";
                ColorFondoTexto(CIAN);
                CoordenadaXY(9, 14);
                cout << "    ";
                ColorFondoTexto(CIANCLARO);
                CoordenadaXY(13, 14);
                cout << "                      ";
                ColorFondoTexto(BLANCO);
                CoordenadaXY(35, 14);
                cout << "    ";
                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(39, 14);
                cout << "      ";

                ColorFondoTexto(BLANCO);
                CoordenadaXY(1, 15);
                cout << "          ";
                ColorFondoTexto(CIAN);
                CoordenadaXY(11, 15);
                cout << "                        ";
                ColorFondoTexto(BLANCO);
                CoordenadaXY(35, 15);
                cout << "          ";

                ColorFondoTexto(BLANCOCLARO);
                CoordenadaXY(1, 16);
                cout << "                                            ";

                ColorFondoTexto(BLANCO);
                CoordenadaXY(1, 17);
                cout << "                                          ";
                //Zapato Azul end

                ColorFondoTexto(NEGRO);

                //Aqui se calcula el precio original y final
                totalPreDescuento = parZapatos * precioParZapatos;
                descuentoAplicado = totalPreDescuento * DESCUENTO_MAS_VEINTE;
                precioFinal = (totalPreDescuento - descuentoAplicado);

                ColorTexto(CIANCLARO);
                CoordenadaXY(17, 2);
                cout << "Cantidad";
                CoordenadaXY(20, 3);
                cout << parZapatos;
                CoordenadaXY(52, 2);
                cout << "Precio X Par";
                CoordenadaXY(57, 3);
                cout << precioParZapatos;

                ColorTexto(CIANCLARO);
                CoordenadaXY(25, 6);
                cout << "El precio total original es de.........: " << totalPreDescuento;

                CoordenadaXY(30, 8);
                cout << "El descuento aplicado es de 20%...: " << descuentoAplicado;

                CoordenadaXY(35, 10);
                cout << "El  precio final es de.......: " << precioFinal;
                cout << endl;

                ColorTexto(BLANCOCLARO);
                CoordenadaXY(1, 18);
                TeclaPresionada ("\nPresionar ENTER para salir");


            }

    else //(ParZapatos >= 30)
    {

        //Gatos de esquinas
        ColorTexto(MAGENTACLARO);
        Centralizar ("^___^", 2);
        Centralizar ("( o.o )", 3);
        Centralizar ("> ^ <", 4);

        ColorTexto(ROJOCLARO);
        CoordenadaXY(2,1);
        cout << "^___^";
        CoordenadaXY(1,2);
        cout << "( o.o )";
        CoordenadaXY(2,3);
        cout << "> ^ <";

        ColorTexto(ROJOCLARO);
        CoordenadaXY(73,1);
        cout << "^___^";
        CoordenadaXY(72,2);
        cout << "( o.o )";
        CoordenadaXY(73,3);
        cout << "> ^ <";

        ColorTexto(ROJOCLARO);
        CoordenadaXY(2,21);
        cout << "^___^";
        CoordenadaXY(1, 22);
        cout << "( o.o )";
        CoordenadaXY(2,23);
        cout << "> ^ <";

        ColorTexto(ROJOCLARO);
        CoordenadaXY(73,21);
        cout << "^___^";
        CoordenadaXY(72,22);
        cout << "( o.o )";
        CoordenadaXY(73,23);
        cout << "> ^ <";
        //Gatos de esquina end

        //Zapato Rojo
        ColorFondoTexto(BLANCO);
        CoordenadaXY(5, 6);
        cout << "  ";
        ColorFondoTexto(BLANCO);
        CoordenadaXY(7, 6);
        cout << "  ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(17, 6);
        cout << "  ";

        ColorFondoTexto(ROJO);
        CoordenadaXY(5, 7);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(7, 7);
        cout << "    ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(15, 7);
        cout << "    ";

        ColorFondoTexto(ROJO);
        CoordenadaXY(5, 8);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(7, 8);
        cout << "            ";

        ColorFondoTexto(ROJO);
        CoordenadaXY(5, 9);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(7, 9);
        cout << "          ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(17, 9);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(19, 9);
        cout << "  ";

        ColorFondoTexto(ROJO);
        CoordenadaXY(3, 10);
        cout << "    ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(7, 10);
        cout << "        ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(15, 10);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(17, 10);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(21, 10);
        cout << "  ";

        ColorFondoTexto(ROJO);
        CoordenadaXY(3, 11);
        cout << "    ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(7, 11);
        cout << "      ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(13, 11);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(15, 11);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(19, 11);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(21, 11);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(25, 11);
        cout << "  ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(3, 12);
        cout << "  ";
        ColorFondoTexto(ROJO);
        CoordenadaXY(5, 12);
        cout << "    ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(9, 12);
        cout << "      ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(15, 12);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(17, 12);
        cout << "      ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(23, 12);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(25, 12);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(29, 12);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(31, 12);
        cout << "  ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(3, 13);
        cout << "    ";
        ColorFondoTexto(ROJO);
        CoordenadaXY(7, 13);
        cout << "    ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(11, 13);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(15, 13);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(17, 13);
        cout << "          ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(27, 13);
        cout << "  ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(29, 13);
        cout << "      ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(35, 13);
        cout << "    ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(1, 14);
        cout << "        ";
        ColorFondoTexto(ROJO);
        CoordenadaXY(9, 14);
        cout << "    ";
        ColorFondoTexto(ROJOCLARO);
        CoordenadaXY(13, 14);
        cout << "                      ";
        ColorFondoTexto(BLANCO);
        CoordenadaXY(35, 14);
        cout << "    ";
        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(39, 14);
        cout << "      ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(1, 15);
        cout << "          ";
        ColorFondoTexto(ROJO);
        CoordenadaXY(11, 15);
        cout << "                        ";
        ColorFondoTexto(BLANCO);
        CoordenadaXY(35, 15);
        cout << "          ";

        ColorFondoTexto(BLANCOCLARO);
        CoordenadaXY(1, 16);
        cout << "                                            ";

        ColorFondoTexto(BLANCO);
        CoordenadaXY(1, 17);
        cout << "                                          ";
        //Zapato Rojo End

        ColorFondoTexto(NEGRO);

        //Aqui se calcula el precio original y final
        totalPreDescuento = parZapatos * precioParZapatos;
        descuentoAplicado = totalPreDescuento * DESCUENTO_MAS_TREINTA;
        precioFinal = (totalPreDescuento - descuentoAplicado);

        ColorTexto(ROJOCLARO);
        CoordenadaXY(17, 2);
        cout << "Cantidad";
        CoordenadaXY(20, 3);
        cout << parZapatos;
        CoordenadaXY(52, 2);
        cout << "Precio X Par";
        CoordenadaXY(57, 3);
        cout << precioParZapatos;

        ColorTexto(ROJOCLARO);
        CoordenadaXY(25, 6);
        cout << "El precio total original es de.........: " << totalPreDescuento;

        CoordenadaXY(30, 8);
        cout << "El descuento aplicado es de 40%...: " << descuentoAplicado;

        CoordenadaXY(35, 10);
        cout << "El  precio final es de.......: " << precioFinal;
        cout << endl;

        ColorTexto(BLANCOCLARO);
        CoordenadaXY(1, 18);
        TeclaPresionada ("\nPresionar ENTER para salir");
    }

    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<   Churumusco Cat in Da House   >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
    BorraPantalla();

    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(21, 2);
    cout << "    ";
    CoordenadaXY(57, 2);
    cout << "    ";

    CoordenadaXY(21, 3);
    cout << "      ";
    CoordenadaXY(55, 3);
    cout << "      ";

    CoordenadaXY(21, 4);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(25, 4);
    cout << "    ";

    CoordenadaXY(55, 4);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(57, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(53, 4);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 4);
    cout << "  ";

    CoordenadaXY(21, 5);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(27, 5);
    cout << "    ";

    CoordenadaXY(35, 5);
    cout << "            ";

    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(55, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(51, 5);
    cout << "    ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 5);
    cout << "  ";

    CoordenadaXY(21, 6);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 6);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(29, 6);
    cout << "                             ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(53, 6);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 6);
    cout << "  ";

    CoordenadaXY(21,7);
    cout << "  ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(23, 7);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(25, 7);
    cout << "                                ";
    CoordenadaXY(47, 7);
    cout << "      ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(57, 7);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(59, 7);
    cout << "  ";

    CoordenadaXY(21, 8);
    cout << "        ";
    CoordenadaXY(38, 8);
    cout << "      ";
    CoordenadaXY(53, 8);
    cout << "        ";

    CoordenadaXY(21, 9);
    cout << "          ";
    CoordenadaXY(37, 9);
    cout << "        ";
    CoordenadaXY(51, 9);
    cout << "          ";

    CoordenadaXY(21, 10);
    cout << "          ";
    CoordenadaXY(37, 10);
    cout << "        ";
    CoordenadaXY(51, 10);
    cout << "          ";

    CoordenadaXY(23, 11);
    cout << "                                    ";

    CoordenadaXY(25, 12);
    cout << "               ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(40, 12);
    cout << "  ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(42, 12);
    cout << "               ";

    CoordenadaXY(25, 13);
    cout << "             ";
    ColorFondoTexto(MAGENTACLARO);
    CoordenadaXY(38, 13);
    cout << "      ";
    ColorFondoTexto(BLANCOCLARO);
    CoordenadaXY(44, 13);
    cout << "             ";

    CoordenadaXY(25, 14);
    cout << "                                ";

    CoordenadaXY(27, 15);
    cout << "        ";
    CoordenadaXY(37, 15);
    cout << "   ";
    CoordenadaXY(42, 15);
    cout << "   ";
    CoordenadaXY(47, 15);
    cout << "        ";

    CoordenadaXY(29, 16);
    cout << "        ";
    CoordenadaXY(40, 16);
    cout << "  ";
    CoordenadaXY(45, 16);
    cout << "   ";
    CoordenadaXY(47, 16);
    cout << "      ";

    CoordenadaXY(31, 17);
    cout << "                    ";

    CoordenadaXY(33, 18);
    cout << "                ";

    ColorTexto(CIANCLARO);
    CoordenadaXY(3, 5);
    cout << "Hey! eso de ahi";
    CoordenadaXY(3, 6);
    cout << "Se te ve bien...";

    CoordenadaXY(3, 12);
    cout << "Gracias por";
    CoordenadaXY(3, 13);
    cout << "La compra...";
    CoordenadaXY(3, 14);
    cout << "*MIAU*...";

    ColorFondoTexto(NEGRO);
    ColorTexto(BLANCOCLARO);
    CoordenadaXY(1, 20);
    TeclaPresionada ("\nAhora si que si, Presionar ENTER para salir...");
    //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<   Churumusco Cat in Da House   >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>







    return 0;
}

void Centralizar (string texto, int linea)
{
    int x;

    x =  (80 - texto.length()) / 2;

    CoordenadaXY (x, linea);
    cout << texto;
}
