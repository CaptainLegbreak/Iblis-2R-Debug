// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_144AEE980)(void*);
struct Object_144AEE980;
struct Object_144AEE980_1;
struct Object_144AF50C0;
struct Object_144AEE980_1
{
    char _unk0x00[0x20];
    Fn_144AEE980 p20;                       // 0x20
};
struct Object_144AEE980
{
    char _unk0x00[0x48];
    Fn_144AEE980 p48;                       // 0x48
};
struct Object_144AF50C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

extern char g_00000001490972B8[];   // 0x00000001490972B8
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000140366F40(void*);   // 0x0000000140366F40
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000144AF4D40(void*);   // 0x0000000144AF4D40
void* sub_0000000144AF50A0(void*);   // 0x0000000144AF50A0
bool sub_0000000144AF50C0(Object_144AF50C0*);   // 0x0000000144AF50C0

// 0x0000000144AEE980
void sub_0000000144AEE980(Object_144AF50C0* pArg1)
{
    pArg1->p00 = g_00000001490972B8;
    if (sub_0000000144AF50C0(pArg1))
    {
        ((Object_144AEE980*)sub_0000000144AF50A0(pArg1->p58))->p48(&pArg1->n90);
        memset(&pArg1->n90, 0, 16);
    }
    if (pArg1->n88)
    {
        ((Object_144AEE980_1*)sub_0000000144AF50A0(pArg1->p58))->p20(&pArg1->n78);
        pArg1->n88 = 0;
    }
    sub_0000000140366F40(&pArg1->nB8);
    sub_0000000140335530(&pArg1->n60);
    sub_00000001403871B0(&pArg1->n40);
    sub_00000001403871B0(&pArg1->n28);
    sub_00000001403871B0(&pArg1->n10);
    sub_0000000144AF4D40(pArg1);
}
