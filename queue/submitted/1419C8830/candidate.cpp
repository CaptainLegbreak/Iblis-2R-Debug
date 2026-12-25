// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct sub_0000000140476AE0_Arg;
struct Object_1419C8830;
struct Object_1419C8830_1;
struct Object_1419C8830_2;
struct sub_000000014033A950_Object;
struct sub_00000001419998F0_SaveContainer;
struct sub_0000000140476AE0_Arg
{
    sub_0000000140476AE0_Arg(void*);   // 0x0000000140476AE0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140476AE0_Arg(const sub_0000000140476AE0_Arg&);
    char _unk0x00[0x18];
};
struct Object_1419C8830_2
{
    int* p00;                               // 0x00
    void* p08;                              // 0x08
};
struct Object_1419C8830_1
{
    void* _unk0x00[10];
};
struct Object_1419C8830
{
    void* _unk0x00[6];
};

extern void* g_0000000149A41250;   // 0x0000000149A41250
extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D3740(void*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
void sub_00000001419998F0(sub_00000001419998F0_SaveContainer*, int);   // 0x00000001419998F0
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void sub_0000000141999CF0(void*, sub_0000000140476AE0_Arg, unsigned char);   // 0x0000000141999CF0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001419C6D80();   // 0x00000001419C6D80
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850
bool sub_00000001437D7640();   // 0x00000001437D7640

// 0x00000001419C8830
void sub_00000001419C8830(Object_1419C8830_2* pArg1, sub_00000001419998F0_SaveContainer* pArg2)
{
    if (sub_00000001437D7640())
        sub_00000001419998F0(pArg2, 1);
    void* pLocal1 = sub_0000000141999910(pArg2, g_0000000149A41250, 0);
    Object_1419C8830 tLocal2;
    sub_00000001403D3010(&tLocal2, nullptr, (void*)256);
    Object_1419C8830_1 tLocal3;
    sub_00000001403D3740(&tLocal3, &tLocal2, nullptr, (void*)32);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, g_000000014AF74B58);
    void* pLocal5 = sub_00000001419C6D80();
    sub_00000001403C6A90(pLocal5, &tLocal3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    void* pLocal6 = sub_00000001403DC300(&tLocal2);
    void* pLocal7 = (void*)strlen((const char*)pLocal6);
    sub_00000001419FA850(pLocal1, pLocal6, (int)pLocal7);
    if (*pArg1->p00 == 1)
        sub_0000000141999CF0(pArg2, sub_0000000140476AE0_Arg(pArg1->p08), 1);
    sub_00000001403D4C90(&tLocal3);
    sub_00000001403D4C60(&tLocal2);
}
