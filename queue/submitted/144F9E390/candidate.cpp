// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F6BC30;
struct Object_144F74CC0;
struct Object_144F76C80;
struct Object_144F76C80_2;
struct Object_144F79500;
struct Object_144F79550;
struct Object_144F797A0;
struct Object_144F79830;
struct Object_144F798D0;
struct Pool_1412635A0;
struct backtrack_common;
struct compiler_common;
struct sljit_compiler;
struct Object_144F9E390;
struct Object_144F9E390_1;
struct Object_144F9E390_2;
struct Object_144F9E390_3;
struct Object_144F9E390
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    int n48;                            // 0x48
    char _unk0x4C[0x10];
    int n5C;                            // 0x5C
    char _unk0x60[0x90];
    void* pF0;                          // 0xF0
    char _unk0xF8[0x8];
    void* p100;                         // 0x100
    char _unk0x108[0x20];
    Object_144F9E390_1* p128;           // 0x128
    char _unk0x130[0x8];
    void* p138;                         // 0x138
    char _unk0x140[0x10];
    void* p150;                         // 0x150
    char _unk0x158[0x10];
    unsigned char n168;                 // 0x168
};
struct Object_144F9E390_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_144F9E390_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};
struct Object_144F9E390_3
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000144F6A540(void*);   // 0x0000000144F6A540
int sub_0000000144F6BA10(Pool_1412635A0*, int, long long);   // 0x0000000144F6BA10
int sub_0000000144F6BC30(Object_144F6BC30*, int, void*);   // 0x0000000144F6BC30
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
unsigned char* bracketend(Object_144F74CC0*);   // 0x0000000144F74CC0
int get_framesize(Object_144F76C80_2*, unsigned long long, void*, int, Object_144F76C80*);   // 0x0000000144F76C80
void init_frame(compiler_common*, unsigned char*, unsigned char*, int, int, int);   // 0x0000000144F771A0
int get_private_data_copy_length(compiler_common*, unsigned char*, unsigned char*, int);   // 0x0000000144F77A30
void copy_private_data(compiler_common*, unsigned char*, unsigned char*, int, int, int, int);   // 0x0000000144F78110
void sub_0000000144F79500(Object_144F79500*, Node_141267930*);   // 0x0000000144F79500
void add_jump(void*, Object_144F79550**, void*);   // 0x0000000144F79550
void sub_0000000144F797A0(Object_144F797A0*);   // 0x0000000144F797A0
void sub_0000000144F79830(Object_144F79830*, int);   // 0x0000000144F79830
int sub_0000000144F798D0(Object_144F798D0*, int);   // 0x0000000144F798D0
void compile_matchingpath(compiler_common*, unsigned char*, unsigned char*, backtrack_common*);   // 0x0000000144F8E7B0
void compile_backtrackingpath(compiler_common*, backtrack_common*);   // 0x0000000144F8FAF0

// 0x0000000144F9E390
void sub_0000000144F9E390(Object_144F9E390* pArg1)
{
    void* pLocal1 = pArg1->p00;
    Object_144F9E390_2* pLocal2 = (Object_144F9E390_2*)((long long)pArg1->p08 + (long long)pArg1->p128->p18);
    void* pLocal3 = (char*)pLocal2 + (pLocal2->n00 == 131 ? 0 : 2) + 3;
    void* pLocal4 = (char*)bracketend((Object_144F74CC0*)pLocal2) - 3;
    int nLocal6;
    int nLocal5 = get_framesize((Object_144F76C80_2*)pArg1, (unsigned long long)pLocal2, 0, 1, (Object_144F76C80*)(&nLocal6));
    int nLocal7 = get_private_data_copy_length((compiler_common*)pArg1, (unsigned char*)pLocal3, (unsigned char*)pLocal4, nLocal6);
    pArg1->p30 = 0;
    do
    {
    } while (false);
    int nLocal8 = nLocal5 >= 0;
    if (!nLocal8)
    {
        nLocal5 = 0;
    }
    int nLocal9 = ((unsigned char*)pLocal2)[((unsigned char*)pLocal2)[1] << 8 | ((unsigned char*)pLocal2)[2]] == 119;
    do
    {
    } while (false);
    pArg1->p128->p08 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    sub_0000000144F79500((Object_144F79500*)pArg1->p128->p10, (Node_141267930*)pArg1->p128->p08);
    sub_0000000144F6BA10((Pool_1412635A0*)pLocal1, 3, 0);
    sub_0000000144F797A0((Object_144F797A0*)pArg1);
    sub_0000000144F79830((Object_144F79830*)pArg1, nLocal7 + nLocal5 + nLocal9);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, (long long)((nLocal7 + nLocal5 + nLocal9) * 8 - 8), 3, 0);
    copy_private_data((compiler_common*)pArg1, (unsigned char*)pLocal3, (unsigned char*)pLocal4, 1, nLocal5 + nLocal9, nLocal7 + nLocal5 + nLocal9, nLocal6);
    if (nLocal6)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n5C, 64, 0);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n48, 2, 0);
    if (nLocal8)
    {
        init_frame((compiler_common*)pArg1, (unsigned char*)pLocal2, 0, nLocal5 + nLocal9 - 1, nLocal9, 1);
    }
    if (nLocal9 > 0)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, 0, 13, 0);
    }
    Object_144F9E390_3 tLocal10;
    memset(&tLocal10, 0, 40);
    pArg1->pF0 = 0;
    pArg1->p100 = 0;
    pArg1->p138 = 0;
    pArg1->p150 = 0;
    tLocal10.p20 = pLocal3;
    pLocal2 = (Object_144F9E390_2*)(&((char*)pLocal2)[((unsigned char*)pLocal2)[1] << 8 | ((unsigned char*)pLocal2)[2]]);
    while (true)
    {
        tLocal10.p10 = 0;
        tLocal10.p18 = 0;
        if (tLocal10.p20 != pLocal3)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 130, 0);
        }
        compile_matchingpath((compiler_common*)pArg1, (unsigned char*)tLocal10.p20, (unsigned char*)pLocal2, (backtrack_common*)(&tLocal10));
        if (sub_0000000144F6A540(pLocal1))
        {
            return;
        }
        add_jump(pLocal1, (Object_144F79550**)(&pArg1->p150), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24));
        compile_backtrackingpath((compiler_common*)pArg1, (backtrack_common*)tLocal10.p10);
        if (sub_0000000144F6A540(pLocal1))
        {
            return;
        }
        sub_0000000144F79500((Object_144F79500*)tLocal10.p18, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        if (pLocal2->n00 != 119)
        {
            break;
        }
        tLocal10.p20 = &pLocal2->n03;
        pLocal2 = (Object_144F9E390_2*)(&((char*)pLocal2)[((unsigned char*)pLocal2)[1] << 8 | ((unsigned char*)pLocal2)[2]]);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 4, 0, 64, 0);
    void* pLocal11 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24);
    if (pArg1->p138)
    {
        sub_0000000144F79500((Object_144F79500*)pArg1->p138, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 142, (long long)pArg1->n48);
        if (nLocal8)
        {
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 2, 0, 2, 0, 64, (long long)(nLocal5 + nLocal9) << 3);
            add_jump(pLocal1, (Object_144F79550**)(&pArg1->n168), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 25));
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 2, 0, 2, 0, 64, (long long)(nLocal5 + nLocal9) << 3);
        }
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 4, 0, 64, 0);
        pArg1->p138 = 0;
        add_jump(pLocal1, (Object_144F79550**)(&pArg1->p138), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24));
    }
    sub_0000000144F79500((Object_144F79500*)pArg1->p150, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 142, (long long)pArg1->n48);
    if (nLocal8)
    {
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 2, 0, 2, 0, 64, (long long)(nLocal5 + nLocal9) << 3);
        add_jump(pLocal1, (Object_144F79550**)(&pArg1->n168), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 25));
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 2, 0, 2, 0, 64, (long long)(nLocal5 + nLocal9) << 3);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 4, 0, 64, 1);
    set_label((Jump_1412679C0*)pLocal11, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    if (pArg1->p138)
    {
        sub_0000000144F79500((Object_144F79500*)pArg1->p138, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    }
    copy_private_data((compiler_common*)pArg1, (unsigned char*)pLocal3, (unsigned char*)pLocal4, 0, nLocal5 + nLocal9, nLocal7 + nLocal5 + nLocal9, nLocal6);
    sub_0000000144F798D0((Object_144F798D0*)pArg1, nLocal7 + nLocal5 + nLocal9);
    if (nLocal6)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, -24);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 130, -16);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n48, 1, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 4, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n5C, 3, 0);
    }
    else
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 130, -16);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 4, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n48, 3, 0);
    }
    sub_0000000144F6BC30((Object_144F6BC30*)pLocal1, 130, (void*)0xFFFFFFFFFFFFFFF8ULL);
}
