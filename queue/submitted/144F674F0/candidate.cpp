// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Common_14126A450;
struct Common_14126A970;
struct Common_14126C610;
struct Common_14126FEB0;
struct Compiler_141263C50;
struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F6A490;
struct Object_144F6A600;
struct Object_144F6AAF0;
struct Object_144F6B4E0;
struct Object_144F6BC30;
struct Object_144F6E1F0;
struct Object_144F74CC0;
struct Object_144F759E0;
struct Object_144F759E0_3;
struct Object_144F75C30_1;
struct Object_144F75C30_3;
struct Object_144F792D0;
struct Object_144F792D0_1;
struct Object_144F792D0_2;
struct Object_144F79500;
struct Object_144F799D0;
struct Object_144F79A20;
struct Object_144F79BD0;
struct Object_144F79C90;
struct Object_144F7A4A0;
struct Object_144F7D4A0;
struct Object_144F7D7F0;
struct Object_144F7DA00;
struct Object_144F80BB0;
struct Object_144F81820;
struct Object_144F83300;
struct Object_144F842B0;
struct Object_144F84480;
struct Object_144F84CC0;
struct Object_144F9E390;
struct Pool_1412635A0;
struct backtrack_common;
struct compiler_common;
struct sljit_compiler;
struct Object_144F674F0;
struct Object_144F674F0_1;
struct Object_144F674F0_2;
struct Object_144F674F0_3;
struct Object_144F674F0_4;
struct Object_144F674F0_5;
struct Object_144F674F0_6;
struct Object_144F674F0_7;
struct Object_144F674F0_8;
struct Object_144F674F0_9;
struct Object_144F674F0_10;
struct Object_144F674F0_11;
struct Object_144F674F0_12;
struct Object_144F674F0
{
    void* _unk0x00[60];
};
struct Object_144F674F0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1];
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x3];
    unsigned short n1E;                 // 0x1E
    char _unk0x20[0x2];
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_144F674F0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x28];
    void* p38;                          // 0x38
};
struct Object_144F674F0_3
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[1];
    void* p20;                          // 0x20
};
struct Object_144F674F0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x4];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x4];
    Object_144F674F0_7* p68;            // 0x68
    int n70;                            // 0x70
    int n74;                            // 0x74
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    char _unk0x94[0x4];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    char _unk0x110[0x8];
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    Object_144F674F0_9* p128;           // 0x128
    void* p130;                         // 0x130
    void* p138;                         // 0x138
    char _unk0x140[0x8];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    int n1A8;                           // 0x1A8
    int n1AC;                           // 0x1AC
    int n1B0;                           // 0x1B0
    char _unk0x1B4[0x4];
    void* p1B8;                         // 0x1B8
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
    void* p1D0;                         // 0x1D0
};
struct Object_144F674F0_5
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x23F];
    unsigned char n340;                 // 0x340
};
struct Object_144F674F0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned int n28;                   // 0x28
};
struct Object_144F674F0_7
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_144F674F0_8
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_144F674F0_9
{
    void* p00;                          // 0x00
};
struct Object_144F674F0_10
{
    void* p00;                          // 0x00
};
struct Object_144F674F0_11
{
    void* p00;                          // 0x00
    Object_144F674F0_10* p08;           // 0x08
    void* p10;                          // 0x10
};
struct Object_144F674F0_12
{
    char _unk0x00[0x18];
    long long a18[3];
    long long a30[5];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};

extern char g_0000000149CE80D8[];   // 0x0000000149CE80D8
// iblis: differs only its bytes are used here
extern char g_0000000149CE80E0[];   // 0x0000000149CE80E0
// iblis: differs only its bytes are used here
extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000144F6A2E0(void*);   // 0x0000000144F6A2E0
void sub_0000000144F6A490(Object_144F6A490*);   // 0x0000000144F6A490
int sub_0000000144F6A540(void*);   // 0x0000000144F6A540
void* sub_0000000144F6A600(Object_144F6A600*);   // 0x0000000144F6A600
void sub_0000000144F6AA40(void*);   // 0x0000000144F6AA40
void* sub_0000000144F6AA60(void*);   // 0x0000000144F6AA60
int sub_0000000144F6AAF0(Object_144F6AAF0*, int, int, int, int, int, int, int);   // 0x0000000144F6AAF0
int sub_0000000144F6B4E0(Object_144F6B4E0*, int, int, void*);   // 0x0000000144F6B4E0
int sub_0000000144F6BA10(Pool_1412635A0*, int, long long);   // 0x0000000144F6BA10
int sub_0000000144F6BC30(Object_144F6BC30*, int, void*);   // 0x0000000144F6BC30
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sljit_emit_op2(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
// iblis: differs the types here are placeholders, and the code is the same
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6D580(Compiler_141263C50*, int, int, long long);   // 0x0000000144F6D580
void* sub_0000000144F6E020(void*);   // 0x0000000144F6E020
void* sub_0000000144F6E1F0(Object_144F6E1F0*, unsigned long long);   // 0x0000000144F6E1F0
unsigned char* bracketend(Object_144F74CC0*);   // 0x0000000144F74CC0
int check_opcode_types(compiler_common*, unsigned char*, unsigned char*);   // 0x0000000144F751E0
int sub_0000000144F759E0(Object_144F759E0*, Object_144F759E0_3*);   // 0x0000000144F759E0
void sub_0000000144F75C30(Object_144F75C30_1*, unsigned long long, Object_144F75C30_3*, int);   // 0x0000000144F75C30
void set_private_data_ptrs(compiler_common*, int*, unsigned char*);   // 0x0000000144F76520
void* sub_0000000144F792D0(Object_144F792D0_1*, Object_144F792D0*, Object_144F792D0_2*);   // 0x0000000144F792D0
void sub_0000000144F79500(Object_144F79500*, Node_141267930*);   // 0x0000000144F79500
void sub_0000000144F79650(Common_14126A450*);   // 0x0000000144F79650
void sub_0000000144F799D0(Object_144F799D0*, void*);   // 0x0000000144F799D0
void sub_0000000144F79A20(Object_144F79A20*, int);   // 0x0000000144F79A20
void sub_0000000144F79BD0(Object_144F79BD0*);   // 0x0000000144F79BD0
int sub_0000000144F79C90(Object_144F79C90*, int);   // 0x0000000144F79C90
void sub_0000000144F7A020(Common_14126A970*, int);   // 0x0000000144F7A020
void sub_0000000144F7A4A0(Object_144F7A4A0*, Node_141267930*);   // 0x0000000144F7A4A0
int sub_0000000144F7CB30(sljit_compiler**);   // 0x0000000144F7CB30
int sub_0000000144F7D0C0(sljit_compiler**);   // 0x0000000144F7D0C0
int sub_0000000144F7D4A0(Object_144F7D4A0*);   // 0x0000000144F7D4A0
int sub_0000000144F7D7F0(Object_144F7D7F0*);   // 0x0000000144F7D7F0
void* sub_0000000144F7DA00(Object_144F7DA00*, int);   // 0x0000000144F7DA00
int sub_0000000144F80BB0(Object_144F80BB0*);   // 0x0000000144F80BB0
void sub_0000000144F81820(Object_144F81820*, unsigned char, int);   // 0x0000000144F81820
void sub_0000000144F81880(Common_14126C610*);   // 0x0000000144F81880
void sub_0000000144F82E60(Common_14126FEB0*, unsigned char const*);   // 0x0000000144F82E60
void* sub_0000000144F83300(Object_144F83300*, unsigned char, int, int);   // 0x0000000144F83300
void sub_0000000144F83740(sljit_compiler**);   // 0x0000000144F83740
void check_wordboundary(compiler_common*);   // 0x0000000144F83A80
int sub_0000000144F842B0(Object_144F842B0*);   // 0x0000000144F842B0
int sub_0000000144F84480(Object_144F84480*);   // 0x0000000144F84480
void sub_0000000144F84820(void*);   // 0x0000000144F84820
int sub_0000000144F849F0(Compiler_1412679C0**);   // 0x0000000144F849F0
int sub_0000000144F84CC0(Object_144F84CC0*);   // 0x0000000144F84CC0
void compile_matchingpath(compiler_common*, unsigned char*, unsigned char*, backtrack_common*);   // 0x0000000144F8E7B0
void compile_backtrackingpath(compiler_common*, backtrack_common*);   // 0x0000000144F8FAF0
void sub_0000000144F9E390(Object_144F9E390*);   // 0x0000000144F9E390

extern char _pcre_default_tables[];   // 0x000000014935ECD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000144F674F0
void sub_0000000144F674F0(Object_144F674F0_1* pArg1, Object_144F674F0_2* pArg2, int nArg3)
{
    Object_144F674F0 tLocal2;
    Object_144F674F0_4* pLocal1 = (Object_144F674F0_4*)(&tLocal2);
    Object_144F674F0_5* pLocal3 = (Object_144F674F0_5*)pArg1->p30;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    void* pLocal7 = 0;
    void* pLocal8 = 0;
    void* pLocal9 = 0;
    do
    {
    } while (false);
    Object_144F674F0_6* pLocal10 = (Object_144F674F0_6*)pArg2->p08;
    if (!pLocal3)
    {
        pLocal3 = (Object_144F674F0_5*)_pcre_default_tables;
    }
    Object_144F674F0_3 tLocal11;
    memset(&tLocal11, 0, 40);
    memset(pLocal1, 0, 472);
    tLocal11.p20 = (char*)(&((char*)pArg1)[(unsigned int)pArg1->n22]) + (pArg1->n26 * pArg1->n24);
    pLocal1->p08 = tLocal11.p20;
    pLocal1->p18 = 0;
    pLocal1->p78 = &pLocal3->n100;
    pLocal1->p80 = pLocal3;
    pLocal1->n88 = nArg3;
    pLocal1->n8C = !pLocal10->n28;
    pLocal1->nA8 = 0;
    switch ((unsigned int)(pArg1->n08 & 0x700000))
    {
    case 0:
        switch (10)
        {
        case -1:
            pLocal1->nB4 = 0xD0A;
            pLocal1->nA8 = 1;
            break;
        case -2:
            pLocal1->nB4 = 0xD0A;
            pLocal1->nA8 = 2;
            break;
        default:
            pLocal1->nB4 = 10;
        }
        break;
    case 1048576:
        pLocal1->nB4 = 13;
        break;
    case 2097152:
        pLocal1->nB4 = 10;
        break;
    case 3145728:
        pLocal1->nB4 = 0xD0A;
        break;
    case 4194304:
        pLocal1->nB4 = 0xD0A;
        pLocal1->nA8 = 1;
        break;
    case 5242880:
        pLocal1->nB4 = 0xD0A;
        pLocal1->nA8 = 2;
        break;
    default:
        return;
    }
    pLocal1->nAC = 0x7FFFFFFF;
    pLocal1->nB0 = 0;
    if (pArg1->n08 & 0x800000)
    {
        pLocal1->nB8 = 2;
    }
    else
    {
        if (pArg1->n08 & 0x1000000)
        {
            pLocal1->nB8 = 1;
        }
        else
        {
            pLocal1->nB8 = 1;
        }
    }
    pLocal1->nBC = 0x7FFFFFFF;
    pLocal1->nC0 = 0;
    pLocal1->nC4 = (pArg1->n08 & 32) != 0;
    pLocal1->pC8 = &pLocal3->n340;
    pLocal1->pD0 = &((char*)pArg1)[(unsigned int)pArg1->n22];
    pLocal1->pD8 = (void*)(unsigned long long)(unsigned int)pArg1->n26;
    pLocal1->pE0 = (void*)(unsigned long long)(unsigned int)pArg1->n24;
    pLocal1->n1A8 = (pArg1->n08 & 0x2000000) != 0;
    pLocal1->n1AC = (pArg1->n08 & 0x800) != 0;
    pLocal1->n1B0 = (pArg1->n08 & 0x20000000) != 0;
    if (pLocal1->n1AC)
    {
        if (pLocal1->nA8 == 1)
        {
            pLocal1->nAC = 0x2029;
        }
        else
        {
            if (pLocal1->nA8 == 2)
            {
                pLocal1->nAC = 13;
            }
            else
            {
                pLocal1->nAC = pLocal1->nB4 & 255;
            }
        }
        if (!pLocal1->nA8)
        {
            pLocal1->nB0 = pLocal1->nB4 & 255;
        }
        else
        {
            pLocal1->nB0 = 10;
        }
        if (pLocal1->nB8 == 1)
        {
            pLocal1->nBC = 0x2029;
        }
        else
        {
            pLocal1->nBC = 13;
        }
        pLocal1->nC0 = 10;
    }
    void* pLocal12 = bracketend((Object_144F74CC0*)pLocal1->p08);
    pLocal1->n3C = 40;
    pLocal1->p20 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149CE80D8)))((void*)(long long)(pArg1->n1E + 1));
    if (!pLocal1->p20)
    {
        return;
    }
    memset(pLocal1->p20, 1, (long long)(pArg1->n1E + 1));
    do
    {
    } while (false);
    if (!check_opcode_types((compiler_common*)pLocal1, (unsigned char*)pLocal1->p08, (unsigned char*)pLocal12))
    {
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p20);
        return;
    }
    if (!nArg3 && pArg1->n0C & 64 && !(pArg1->n08 & 0x4000000))
    {
        pLocal1->n44 = pLocal1->n3C;
        pLocal1->n3C = (int)((long long)pLocal1->n3C + 8);
    }
    if (nArg3)
    {
        pLocal1->n4C = pLocal1->n3C;
        pLocal1->n3C = (int)((long long)pLocal1->n3C + 8);
        if (nArg3 == 1)
        {
            pLocal1->n50 = pLocal1->n3C;
            pLocal1->n3C = (int)((long long)pLocal1->n3C + 16);
        }
    }
    if (pArg1->n08 & 0x40000)
    {
        pLocal1->n54 = pLocal1->n3C;
        pLocal1->n3C = (int)((long long)pLocal1->n3C + 8);
    }
    if (pLocal1->n5C)
    {
        pLocal1->n5C = pLocal1->n3C;
        pLocal1->n3C = (int)((long long)pLocal1->n3C + 8);
    }
    if (pLocal1->n90)
    {
        pLocal1->n40 = pLocal1->n3C;
        pLocal1->n3C = (int)((long long)pLocal1->n3C + 8);
    }
    if ((long long)pLocal1->n3C & 8)
    {
        pLocal1->n3C = (int)((long long)pLocal1->n3C + 8);
    }
    if (!pLocal1->n40)
    {
        pLocal1->n40 = pLocal1->n3C;
    }
    if (pLocal1->n60)
    {
        memset(pLocal1->p20, 0, (long long)(pArg1->n1E + 1));
    }
    do
    {
    } while (false);
    pLocal1->n38 = (int)(long long)((long long)pLocal1->n3C + (long long)(pArg1->n1E * 2 + 2) * 8);
    unsigned long long nLocal13 = (unsigned long long)((char*)pLocal12 - (char*)pLocal1->p08);
    pLocal1->p10 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149CE80D8)))((void*)(nLocal13 * ((long long)(int)(pLocal1->n98 != 0) + 4)));
    if (!pLocal1->p10)
    {
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p20);
        return;
    }
    memset(pLocal1->p10, 0, nLocal13 << 2);
    int nLocal14 = (int)(long long)((long long)pLocal1->n38 + (long long)(pArg1->n1E + 1) * 8);
    set_private_data_ptrs((compiler_common*)pLocal1, &nLocal14, (unsigned char*)pLocal12);
    if (!(pArg1->n08 & 16) && !(pArg1->n08 & 0x4000000) && !sub_0000000144F759E0((Object_144F759E0*)pLocal1, (Object_144F759E0_3*)(&nLocal14)) && !pLocal1->n9C)
    {
        sub_0000000144F75C30((Object_144F75C30_1*)pLocal1, (unsigned long long)pLocal1->p08, (Object_144F75C30_3*)(&nLocal14), 4);
    }
    do
    {
    } while (false);
    if (nLocal14 > 0x10000)
    {
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p10);
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p20);
        return;
    }
    if (pLocal1->n98)
    {
        pLocal1->p28 = (int*)pLocal1->p10 + (nLocal13);
        memset(pLocal1->p28, 0, nLocal13);
        sub_0000000144F792D0((Object_144F792D0_1*)pLocal1, (Object_144F792D0*)pLocal1->p08, 0);
    }
    Object_144F674F0_8* pLocal15 = (Object_144F674F0_8*)sub_0000000144F6A2E0(0);
    if (!pLocal15)
    {
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p20);
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p10);
        return;
    }
    pLocal1->p00 = pLocal15;
    sub_0000000144F6AAF0((Object_144F6AAF0*)pLocal15, 0, 1, 5, 5, 0, 0, nLocal14);
    sub_0000000144F79A20((Object_144F79A20*)pLocal1, pArg1->n1E * 2 + 2);
    if (pLocal1->n44)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n44, 1, 0);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 9, 0, 13, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 13, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 13, 0, 129, 8);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 12, 0, 129, 24);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 3, 0, 129, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 37, 1, 0, 129, 64);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 2, 0, 131, 8);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 11, 0, 131, 16);
    sljit_emit_op2((Compiler_1412679C0*)pLocal15, 96, 1, 0, 1, 0, 64, 1);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, 32, 1, 0);
    if (pLocal1->n70 < pLocal1->n74)
    {
        sub_0000000144F79BD0((Object_144F79BD0*)pLocal1);
    }
    if (nArg3 == 1)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n50, 64, -1);
    }
    if (pLocal1->n58)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n58, 64, 0);
    }
    if (pLocal1->n5C)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n5C, 64, 0);
    }
    void* pLocal16;
    if (!(pArg1->n08 & 16))
    {
        pLocal4 = sub_0000000144F7DA00((Object_144F7DA00*)pLocal1, (pArg1->n0C & 0x800) != 0);
        pLocal16 = sub_0000000144F6D0D0((Context_141267930*)pLocal15);
        if (!(pArg1->n08 & 0x4000000))
        {
            if (!nArg3 && sub_0000000144F80BB0((Object_144F80BB0*)pLocal1))
            {
            }
            else
            {
                if (pArg1->n0C & 16)
                {
                    sub_0000000144F81820((Object_144F81820*)pLocal1, pArg1->n18, (pArg1->n0C & 32) != 0);
                }
                else
                {
                    if (pArg1->n0C & 256)
                    {
                        sub_0000000144F81880((Common_14126C610*)pLocal1);
                    }
                    else
                    {
                        if (pLocal10 && pLocal10->n04 & 1)
                        {
                            sub_0000000144F82E60((Common_14126FEB0*)pLocal1, (unsigned char const*)(&pLocal10->n08));
                        }
                    }
                }
            }
        }
    }
    else
    {
        pLocal16 = sub_0000000144F6D0D0((Context_141267930*)pLocal15);
    }
    if (!nArg3 && pLocal10->n28 > 0 && !(pArg1->n08 & 0x4000000))
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 64, -1);
        sljit_emit_op2((Compiler_1412679C0*)pLocal15, 96, 3, 0, 13, 0, 64, (unsigned long long)pLocal10->n28);
        pLocal7 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 4, 3, 0, 12, 0);
    }
    if (pLocal1->n44)
    {
        pLocal8 = sub_0000000144F83300((Object_144F83300*)pLocal1, pArg1->n1A, (pArg1->n0C & 128) != 0, (pArg1->n0C & 16) != 0);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n3C, 13, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 10, 0, 142, 32);
    if (pLocal1->n60)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n60, 64, -1);
    }
    if (pLocal1->p68)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)((int*)pLocal1->p10)[((char*)(&pLocal1->p68->n01) - (char*)pLocal1->p08)], 13, 0);
    }
    if ((long long)pLocal1->n40 != (long long)pLocal1->n3C)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n40, 13, 0);
    }
    void* pLocal17;
    if (nArg3 == 1)
    {
        pLocal17 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 1, 142, (void*)(long long)pLocal1->n50, 64, (void*)0xFFFFFFFFFFFFFFFFULL);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n4C, 13, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n50 + 8, 13, 0);
        set_label((Jump_1412679C0*)pLocal17, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
    }
    else
    {
        if (nArg3 == 2)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n4C, 13, 0);
        }
    }
    compile_matchingpath((compiler_common*)pLocal1, (unsigned char*)pLocal1->p08, (unsigned char*)pLocal12, (backtrack_common*)(&tLocal11));
    if (sub_0000000144F6A540(pLocal15))
    {
        sub_0000000144F6A490((Object_144F6A490*)pLocal15);
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p20);
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p10);
        sub_0000000144F799D0((Object_144F799D0*)pLocal1->p18, pLocal15->p38);
        return;
    }
    if (pLocal1->n8C)
    {
        pLocal9 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 0, 13, 0, 142, (void*)(long long)pLocal1->n3C);
        pLocal5 = sub_0000000144F6D0D0((Context_141267930*)pLocal15);
    }
    pLocal1->p100 = sub_0000000144F6D0D0((Context_141267930*)pLocal15);
    if (pLocal1->p150)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p150, (Node_141267930*)pLocal1->p100);
    }
    sub_0000000144F7A020((Common_14126A970*)pLocal1, pArg1->n1E + 1);
    void* pLocal18 = sub_0000000144F6D0D0((Context_141267930*)pLocal15);
    pLocal1->pF8 = pLocal18;
    pLocal1->pF0 = pLocal18;
    if (pLocal1->p138)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p138, (Node_141267930*)pLocal1->pF0);
    }
    if (pLocal1->p148)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p148, (Node_141267930*)pLocal1->pF8);
    }
    if (pLocal7)
    {
        set_label((Jump_1412679C0*)pLocal7, (Node_141267930*)pLocal1->pF8);
    }
    sub_0000000144F6B4E0((Object_144F6B4E0*)pLocal15, 32, 1, 0);
    if (nArg3)
    {
        pLocal1->pE8 = sub_0000000144F6D0D0((Context_141267930*)pLocal15);
        sub_0000000144F79500((Object_144F79500*)pLocal1->p130, (Node_141267930*)pLocal1->pE8);
        sub_0000000144F7A4A0((Object_144F7A4A0*)pLocal1, (Node_141267930*)pLocal1->pF0);
    }
    if (pLocal1->n8C)
    {
        pLocal6 = sub_0000000144F6D0D0((Context_141267930*)pLocal15);
    }
    compile_backtrackingpath((compiler_common*)pLocal1, (backtrack_common*)tLocal11.p10);
    if (sub_0000000144F6A540(pLocal15))
    {
        sub_0000000144F6A490((Object_144F6A490*)pLocal15);
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p20);
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p10);
        sub_0000000144F799D0((Object_144F799D0*)pLocal1->p18, pLocal15->p38);
        return;
    }
    do
    {
    } while (false);
    void* pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal15);
    if (nArg3 == 1)
    {
        pLocal17 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 1, 142, (void*)(long long)pLocal1->n50, 64, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 142, (long long)pLocal1->n4C);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n4C, 64, -1);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, (long long)pLocal1->n50, 1, 0);
        set_label((Jump_1412679C0*)pLocal17, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
    }
    if (!(pArg1->n08 & 16) && pArg1->n08 & 0x40000)
    {
        do
        {
        } while (false);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 142, (long long)pLocal1->n54);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 13, 0, 142, (long long)(pLocal1->p68 ? ((int*)pLocal1->p10)[((char*)(&pLocal1->p68->n01) - (char*)pLocal1->p08)] : pLocal1->n40));
    if (!(pArg1->n08 & 16))
    {
        if (pLocal1->p108)
        {
            if (!(pArg1->n08 & 0x40000))
            {
                set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 2, 13, 0, 12, 0), (Node_141267930*)pLocal1->p108);
            }
        }
        else
        {
            set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 2, 13, 0, !(pArg1->n08 & 0x40000) ? 12 : 1, 0), (Node_141267930*)pLocal4);
        }
    }
    if (pLocal8)
    {
        set_label((Jump_1412679C0*)pLocal8, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
    }
    if (nArg3 == 1)
    {
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 1, 142, (void*)(long long)pLocal1->n50, 64, (void*)0xFFFFFFFFFFFFFFFFULL), (Node_141267930*)pLocal1->pE8);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 64, -1);
    set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal15, 24), (Node_141267930*)pLocal1->pF0);
    sub_0000000144F79650((Common_14126A450*)pLocal1);
    if (pLocal1->n8C)
    {
        set_label((Jump_1412679C0*)pLocal9, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 9, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 33, 3, 0, 129, 78);
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 1, 3, 0, 64, 0), (Node_141267930*)pLocal6);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 33, 3, 0, 129, 79);
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 0, 3, 0, 64, 0), (Node_141267930*)pLocal5);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 3, 0, 129, 8);
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 1, 3, 0, 13, 0), (Node_141267930*)pLocal5);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal15, 24), (Node_141267930*)pLocal6);
    }
    pLocal1->p68 = 0;
    pLocal1->n70 = 0;
    pLocal1->n74 = 0;
    pLocal1->p128 = (Object_144F674F0_9*)pLocal1->p120;
    pLocal1->nA0 = 1;
    void* pLocal20 = pLocal1->pF0;
    while (pLocal1->p128)
    {
        sub_0000000144F9E390((Object_144F9E390*)pLocal1);
        if (sub_0000000144F6A540(pLocal15))
        {
            sub_0000000144F6A490((Object_144F6A490*)pLocal15);
            ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p20);
            ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p10);
            sub_0000000144F799D0((Object_144F799D0*)pLocal1->p18, pLocal15->p38);
            return;
        }
        sub_0000000144F79650((Common_14126A450*)pLocal1);
        pLocal1->p128 = (Object_144F674F0_9*)pLocal1->p128->p00;
    }
    pLocal1->nA0 = 0;
    pLocal1->pF0 = pLocal20;
    sub_0000000144F79500((Object_144F79500*)pLocal1->p160, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
    sub_0000000144F6BA10((Pool_1412635A0*)pLocal15, 142, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 142, 8, 3, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 9, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 129, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 129, 0, 2, 0);
    sljit_emit_op2((Compiler_1412679C0*)pLocal15, 98, 3, 0, 129, 16, 64, 0x2000);
    sub_0000000144F6D580((Compiler_141263C50*)pLocal15, 28, 64, (long long)sub_0000000144F6E1F0);
    pLocal17 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 1, 1, 0, 64, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 9, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 129, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 2, 0, 129, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 11, 0, 129, 16);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 3, 0, 142, 8);
    sub_0000000144F6BC30((Object_144F6BC30*)pLocal15, 142, 0);
    set_label((Jump_1412679C0*)pLocal17, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 64, -27);
    set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal15, 24), (Node_141267930*)pLocal1->pF0);
    sub_0000000144F79500((Object_144F79500*)pLocal1->p158, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
    sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 1, 0, 64, -8);
    set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal15, 24), (Node_141267930*)pLocal1->pF0);
    if (pLocal1->p168)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p168, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F83740((sljit_compiler**)pLocal1);
    }
    if (pLocal1->p170)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p170, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        check_wordboundary((compiler_common*)pLocal1);
    }
    if (pLocal1->p178)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p178, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F842B0((Object_144F842B0*)pLocal1);
    }
    if (pLocal1->p180)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p180, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F84480((Object_144F84480*)pLocal1);
    }
    if (pLocal1->p188)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p188, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F84820(pLocal1);
    }
    if (pLocal1->p190)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p190, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F849F0((Compiler_1412679C0**)pLocal1);
    }
    if (pLocal1->p198)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p198, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F84CC0((Object_144F84CC0*)pLocal1);
    }
    if (pLocal1->p1A0)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p1A0, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F79C90((Object_144F79C90*)pLocal1, pArg1->n1E * 2 + 2);
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal15, 4, 13, 0, 1, 0), (Node_141267930*)pLocal16);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal15, 32, 13, 0, 1, 0);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal15, 24), (Node_141267930*)pLocal19);
    }
    if (pLocal1->p1C0)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p1C0, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F7CB30((sljit_compiler**)pLocal1);
    }
    if (pLocal1->p1C8)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p1C8, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F7D0C0((sljit_compiler**)pLocal1);
    }
    if (pLocal1->p1D0)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p1D0, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F7D4A0((Object_144F7D4A0*)pLocal1);
    }
    if (pLocal1->p1B8)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal1->p1B8, sub_0000000144F6D0D0((Context_141267930*)pLocal15));
        sub_0000000144F7D7F0((Object_144F7D7F0*)pLocal1);
    }
    ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p20);
    ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pLocal1->p10);
    void* pLocal21 = sub_0000000144F6A600((Object_144F6A600*)pLocal15);
    void* pLocal22 = sub_0000000144F6AA60(pLocal15);
    Object_144F674F0_11* pLocal23 = (Object_144F674F0_11*)pLocal1->p118;
    while (pLocal23)
    {
        pLocal23->p08->p00 = sub_0000000144F6E020(pLocal23->p00);
        pLocal23 = (Object_144F674F0_11*)pLocal23->p10;
    }
    sub_0000000144F6A490((Object_144F6A490*)pLocal15);
    if (!pLocal21)
    {
        sub_0000000144F799D0((Object_144F799D0*)pLocal1->p18, pLocal15->p38);
        return;
    }
    Object_144F674F0_12* pLocal24;
    if (pArg2->n00 & 64 && pArg2->p38)
    {
        pLocal24 = (Object_144F674F0_12*)pArg2->p38;
    }
    else
    {
        pLocal24 = (Object_144F674F0_12*)((void* (*)(int))((void*)(*(long long*)g_0000000149CE80D8)))(96);
        if (!pLocal24)
        {
            sub_0000000144F6AA40(pLocal21);
            sub_0000000144F799D0((Object_144F799D0*)pLocal1->p18, pLocal15->p38);
            return;
        }
        memset(pLocal24, 0, 96);
        pLocal24->n58 = pArg1->n1E * 2 + 2;
        pLocal24->n5C = pArg1->n0C & 0x2000 ? pArg1->n10 : 0;
        pArg2->p38 = pLocal24;
        pArg2->n00 |= 64;
    }
    ((long long*)pLocal24)[nArg3] = (long long)pLocal21;
    pLocal24->a18[nArg3] = (long long)pLocal1->p18;
    pLocal24->a30[nArg3] = (long long)pLocal22;
}
