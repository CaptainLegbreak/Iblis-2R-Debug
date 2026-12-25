// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1403D4670;
struct Object_1414CBF60;
struct Object_1414CBFB0;
struct Object_1415529E0;
struct Object_1414C9530;
struct Object_1414C9530_1;
struct Object_1414C9530_2;
struct Object_1414C9530_3;
struct Object_1414C9530_4;
struct Object_1414C9530_5;
struct Object_1414C9530_6;
struct Object_1414C9530_7;
struct Object_1414C9530
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1414C9530_1
{
    void* p00;                          // 0x00
};
struct Object_1414C9530_2
{
    Object_1414C9530_1* p00;            // 0x00
    Object_1414C9530_6* p08;            // 0x08
};
struct Object_1414C9530_3
{
    long long _unk0x00[8];
};
struct Object_1414C9530_4
{
    void* p00;                          // 0x00
};
struct Object_1414C9530_5
{
    void* p00;                          // 0x00
};
struct Object_1414C9530_6
{
    float f00;                          // 0x00
};
struct Object_1414C9530_7
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x8A0];
    unsigned char n8F0;                 // 0x8F0
    unsigned char n8F1;                 // 0x8F1
};

extern __m128 g_0000000145F47430;   // 0x0000000145F47430
extern char g_000000014AADC6E0[];   // 0x000000014AADC6E0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_000000014128D380(void*, int);   // 0x000000014128D380
int sub_00000001414B4F50(char(&)[0x40], char const*, ...);   // 0x00000001414B4F50
bool sub_00000001414C6110(void*);   // 0x00000001414C6110
void* sub_00000001414C6150(void*);   // 0x00000001414C6150
void* sub_00000001414CBF60(Object_1414CBF60*);   // 0x00000001414CBF60
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
void* sub_00000001414D5C30(void*);   // 0x00000001414D5C30
void sub_00000001415529E0(Object_1415529E0*, void*);   // 0x00000001415529E0
void sub_000000014181B630(unsigned short);   // 0x000000014181B630
unsigned short sub_000000014184CBF0(void*);   // 0x000000014184CBF0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_0000000142EC2E20(void*, void*, int, void*);   // 0x0000000142EC2E20

// 0x00000001414C9530
void sub_00000001414C9530(Object_1414C9530_2* pArg1, int nArg2, Object_1414C9530* pArg3)
{
    if (sub_00000001414C6110(&pArg3->n20))
    {
        void* pLocal1 = pArg1->p00->p00;
        Object_1414C9530_5* pLocal2 = (Object_1414C9530_5*)sub_000000014128D380(pLocal1, nArg2);
        Object_1414C9530_3 tLocal3;
        if (pLocal2)
        {
            sub_00000001414B4F50(*(char(*)[0x40])&tLocal3, "%s", sub_00000001414CBFB0((Object_1414CBFB0*)((Object_1414C9530_4*)sub_00000001414D5C30(sub_00000001414CBF60((Object_1414CBF60*)sub_000000014110FCC0(sub_0000000141119BC0(pLocal2->p00)))))->p00));
        }
        else
        {
            sub_00000001414B4F50(*(char(*)[0x40])&tLocal3, "!!no model!! - %p", &pArg3->n20);
        }
        sub_00000001429974F0(pArg3);
        if (sub_0000000142959C00_CollapsingHeader((char const*)(&tLocal3), 0))
        {
            sub_00000001429968F0(pArg1->p08->f00);
            sub_000000014294F280((void*)"Debug Draw", (bool*)(&((Object_1414C9530_7*)sub_00000001414C6150(&pArg3->n20))->n8F0));
            sub_000000014294F280((void*)"Debug Draw Bound Skeleton", (bool*)(&((Object_1414C9530_7*)sub_00000001414C6150(&pArg3->n20))->n8F1));
            void* pLocal4;
            if (sub_000000014294EC40((void*)"Dump", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
            {
                unsigned short nLocal5 = sub_000000014184CBF0(((Object_1414C9530_7*)sub_00000001414C6150(&pArg3->n20))->p48);
                sub_000000014181B630(nLocal5);
            }
            sub_00000001429969A0(pArg1->p08->f00);
        }
        if (((Object_1414C9530_7*)sub_00000001414C6150(&pArg3->n20))->n8F0)
        {
            void* pLocal6 = sub_00000001414C6150(&pArg3->n20);
            sub_00000001415529E0((Object_1415529E0*)pLocal6, g_000000014AADC6E0);
        }
        if (((Object_1414C9530_7*)sub_00000001414C6150(&pArg3->n20))->n8F1)
        {
            void* pLocal7 = sub_0000000142EC2920();
            __m128 nLocal8 = g_0000000145F47430;
            void* pLocal9 = pArg1->p00->p00;
            __m128 nLocal10 = nLocal8;
            sub_0000000142EC2E20(pLocal7, pLocal9, nArg2, &nLocal10);
        }
        sub_00000001429975D0();
    }
}
