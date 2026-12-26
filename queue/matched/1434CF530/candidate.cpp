// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "intrin.h"

struct Scope_140947140
{
    Scope_140947140(void*, void*);   // 0x0000000140947140
    ~Scope_140947140();   // 0x0000000140948F80
    char c;
};
struct Held_1434DBA20
{
    ~Held_1434DBA20();   // 0x00000001434DBA20
    void* p;
};
struct Held_1434DA840
{
    ~Held_1434DA840();   // 0x00000001434DBB10
    void* p;
};
struct Object_140384160;
struct Object_1434DAAE0;
struct Object_1434DAC00;
struct Object_1434DBA20;
struct Object_1434DC3A0;
struct Object_1434DC3A0_1;
struct Object_1434CF530;
struct Object_1434CF530_1;
struct Object_1434CF530_2;
struct Object_1434CF530_3;
struct Object_1434CF530_4;
struct Object_1434CF530_5;
struct Object_1434CF530_5;
struct Object_1434CF530
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x4F];
    unsigned char nD0;                  // 0xD0
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0x4E];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    unsigned char n128;                 // 0x128
};
struct Object_1434CF530_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int _unk0x3C;
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* _unk0x50[2];
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[1];
    void* p78;                          // 0x78
};
struct Object_1434CF530_2
{
    void* _unk0x00[2];
};
struct Object_1434CF530_3
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x2F];
    void* pD8;                          // 0xD8
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    char _unk0x10C[0x4];
    void* p110;                         // 0x110
    void* p118;                         // 0x118
};
struct Object_1434CF530_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[3];
};
struct Object_1434CF530_5
{
    void* _unk0x00[7];
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
struct Member_1434DA840_128
{
    ~Member_1434DA840_128();   // 0x00000001434DBB10
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001434D5130(void*, void*);   // 0x00000001434D5130
Held_1434DBA20 sub_00000001434D86B0();   // 0x00000001434D86B0
// iblis: differs it hands back a class
// iblis: differs structs passed by value are written the way the compiler passes them
Held_1434DA840 sub_00000001434D8740(void*);   // 0x00000001434D8740
// iblis: differs it hands back a class
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001434DAAE0(Object_1434DAAE0*);   // 0x00000001434DAAE0
void* sub_00000001434DAC00(Object_1434DAC00*);   // 0x00000001434DAC00
void sub_00000001434DC2B0(void*, const Held_1434DBA20&);   // 0x00000001434DC2B0
// iblis: differs the class by its name
void sub_00000001434DC340(void*, const Held_1434DA840&);   // 0x00000001434DC340
// iblis: differs the class by its name
void* sub_00000001434DC3A0(Object_1434DC3A0*, Object_1434DC3A0_1*);   // 0x00000001434DC3A0
bool sub_00000001434DCBF0(void*);   // 0x00000001434DCBF0
void* sub_00000001434DCE00(void*);   // 0x00000001434DCE00
void sub_00000001434DEEB0(void*, unsigned char);   // 0x00000001434DEEB0
void sub_00000001434DEEE0(void*, int);   // 0x00000001434DEEE0
int sub_00000001434EF060(char*);   // 0x00000001434EF060
void sub_0000000143503B00(void*);   // 0x0000000143503B00
void* sub_0000000143507890(void*);   // 0x0000000143507890
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

// 0x00000001434CF530
bool sub_00000001434CF530(Object_1434CF530_3* pArg1)
{
    Scope_140947140 tScope((void*)"ArchiveManagerData", (void*)"ArchiveManager");
    if (sub_00000001434DCBF0(g_000000014B07A178))
    {
        return 0;
    }
    sub_00000001434DC2B0(g_000000014B07A178, sub_00000001434D86B0());
    ((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n120 = 0;
    sub_00000001434DC3A0((Object_1434DC3A0*)((Class_1434DCD40*)g_000000014B07A178)->operator->(), (Object_1434DC3A0_1*)pArg1);
    if (!sub_00000001403975D0(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n80))
    {
        if (((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->nD0)
        {
            int nLocal6 = sub_0000000143797690(sub_000000014033DF70(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n58), 1);
        }
        Object_1434CF530_1 tLocal7;
        sub_00000001434DAAE0((Object_1434DAAE0*)(&tLocal7));
        tLocal7.n00 = ((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->nD0 ? 0 : 1;
        if (((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->nD1)
        {
            sub_00000001434DEEE0(&tLocal7, 2);
        }
        Object_1434CF530_2 tLocal8;
        from_c_str((Object_140384160*)(&tLocal8), c_str(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n80));
        sub_0000000140387BE0(&tLocal7.n68, &tLocal8);
        tLocal7.p78 = c_str(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n58);
        tLocal7.p60 = c_str(&pArg1->nA8);
        tLocal7.p08 = pArg1->pD8;
        tLocal7.n10 = pArg1->nE0;
        tLocal7.n14 = pArg1->nE4;
        tLocal7.p18 = pArg1->pE8;
        tLocal7.p20 = pArg1->pF0;
        tLocal7.p28 = pArg1->pF8;
        tLocal7.n30 = pArg1->n100;
        tLocal7.n34 = pArg1->n104;
        tLocal7.n38 = pArg1->n108;
        tLocal7.p40 = pArg1->p110;
        tLocal7.p48 = pArg1->p118;
        sub_00000001434DC340(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n128, sub_00000001434D8740(&tLocal7));
        if (sub_00000001434D5130(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n128, 0) || !sub_0000000143507890(sub_00000001434DCE00(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n128)))
        {
            return 0;
        }
        sub_00000001434DEEB0(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n120, 4);
    }
    if (!sub_00000001403975D0(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n28))
    {
        sub_00000001434EF060((char*)sub_000000014033DF70(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n28));
    }
    sub_00000001434DEEB0(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n120, 2);
    sub_00000001434DEEB0(&((Object_1434CF530*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n120, 1);
    Object_1434CF530_4 tLocal13;
    __stosb((unsigned char*)(&tLocal13), 0, 56);
    sub_00000001434DAC00((Object_1434DAC00*)(&tLocal13));
    tLocal13.p00 = pArg1->pF8;
    tLocal13.n08 = pArg1->n100;
    tLocal13.n0C = pArg1->n104;
    tLocal13.n10 = pArg1->n108;
    tLocal13.p18 = pArg1->p110;
    tLocal13.p20 = pArg1->p118;
    Object_1434CF530_5 tLocal14;
    tLocal14 = *(Object_1434CF530_5*)(&tLocal13);
    sub_0000000143503B00(&tLocal14);
    return 1;
}
