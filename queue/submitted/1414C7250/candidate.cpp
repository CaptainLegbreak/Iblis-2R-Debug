// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C7250;
struct Object_1414C7250_1;
struct Object_1414C7250_2;
struct Object_1414C7250
{
    float f00;                          // 0x00
};
struct Object_1414C7250_1
{
    Object_1414C7250* p00;              // 0x00
    Object_1414C7250_2* p08;            // 0x08
};
struct Object_1414C7250_2
{
    unsigned short a00[1];
};

int sub_000000014181A3D0(unsigned short);   // 0x000000014181A3D0
int sub_000000014181A490(unsigned short);   // 0x000000014181A490
int sub_000000014181A550(unsigned short);   // 0x000000014181A550
int sub_000000014181A610(unsigned short);   // 0x000000014181A610
int sub_000000014181A6D0(unsigned short);   // 0x000000014181A6D0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x00000001414C7250
void sub_00000001414C7250(Object_1414C7250_1* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    sub_0000000142997410(pArg2);
    if (sub_0000000142959C00_CollapsingHeader((char const*)pArg2, nArg4))
    {
        sub_00000001429968F0(pArg1->p00->f00);
        sub_000000014294E2D0((void*)"Body Count    %d", sub_000000014181A3D0(pArg1->p08->a00[(unsigned int)nArg3]));
        sub_0000000142996790(200.0f, -1.0f);
        sub_000000014294E2D0((void*)"Phantom Count %d", sub_000000014181A490(pArg1->p08->a00[(unsigned int)nArg3]));
        sub_0000000142996790(300.0f, -1.0f);
        sub_000000014294E2D0((void*)"Fixture Count %d", sub_000000014181A550(pArg1->p08->a00[(unsigned int)nArg3]));
        sub_000000014294E2D0((void*)"Contact Count %d", sub_000000014181A6D0(pArg1->p08->a00[(unsigned int)nArg3]));
        sub_0000000142996790(200.0f, -1.0f);
        sub_000000014294E2D0((void*)"Joint Count   %d", sub_000000014181A610(pArg1->p08->a00[(unsigned int)nArg3]));
        sub_00000001429969A0(pArg1->p00->f00);
    }
    sub_00000001429975D0();
}
