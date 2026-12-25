// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F6A590;
struct Object_144F74CC0;
struct Object_144F74DC0;
struct Object_144F74DC0_1;
struct Object_144F76C80;
struct Object_144F76C80_2;
struct Object_144F79550;
struct Object_144F79830;
struct backtrack_common;
struct compiler_common;
struct sljit_compiler;
struct Object_144F91BD0;
struct Object_144F91BD0_1;
struct Object_144F91BD0_2;
struct Object_144F91BD0_3;
struct Object_144F91BD0_4;
struct Object_144F91BD0_5;
struct Object_144F91BD0_6;
struct Object_144F91BD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x2C];
    int n3C;                            // 0x3C
    char _unk0x40[0x18];
    int n58;                            // 0x58
    char _unk0x5C[0x34];
    int n90;                            // 0x90
    char _unk0x94[0x8C];
    void* p120;                         // 0x120
};
struct Object_144F91BD0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
struct Object_144F91BD0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144F91BD0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_144F91BD0_4
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_144F91BD0_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_144F91BD0_6
{
    void* p00;                          // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000144F6A540(void*);   // 0x0000000144F6A540
void* sub_0000000144F6A590(Object_144F6A590*, int);   // 0x0000000144F6A590
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
unsigned char* bracketend(Object_144F74CC0*);   // 0x0000000144F74CC0
unsigned char* next_opcode(Object_144F74DC0_1*, Object_144F74DC0*);   // 0x0000000144F74DC0
int get_framesize(Object_144F76C80_2*, unsigned long long, void*, int, Object_144F76C80*);   // 0x0000000144F76C80
void add_jump(void*, Object_144F79550**, void*);   // 0x0000000144F79550
void sub_0000000144F79830(Object_144F79830*, int);   // 0x0000000144F79830
void compile_matchingpath(compiler_common*, unsigned char*, unsigned char*, backtrack_common*);   // 0x0000000144F8E7B0

// 0x0000000144F91BD0
unsigned char* compile_recurse_matchingpath(Object_144F91BD0* pArg1, Object_144F91BD0_4* pArg2, Object_144F91BD0_2* pArg3)
{
    void* pLocal1 = pArg1->p00;
    Object_144F91BD0_5* pLocal2 = (Object_144F91BD0_5*)pArg1->p120;
    Object_144F91BD0_6* pLocal3 = 0;
    unsigned long long nLocal4 = (long long)(((unsigned char*)pArg2)[1] << 8 | ((unsigned char*)pArg2)[2]);
    Object_144F91BD0_1* pLocal5;
    do
    {
        pLocal5 = (Object_144F91BD0_1*)sub_0000000144F6A590((Object_144F6A590*)pLocal1, 48);
        if (sub_0000000144F6A540(pLocal1))
        {
            return 0;
        }
        memset(pLocal5, 0, 48);
        pLocal5->p00 = pArg3->p10;
        pLocal5->p20 = pArg2;
        pArg3->p10 = pLocal5;
    } while (false);
    int nLocal6;
    if (get_framesize((Object_144F76C80_2*)pArg1, (unsigned long long)((char*)pArg1->p08 + nLocal4), 0, 1, (Object_144F76C80*)(&nLocal6)) == -2)
    {
        void* pLocal7 = (char*)pArg1->p08 + nLocal4;
        compile_matchingpath((compiler_common*)pArg1, next_opcode((Object_144F74DC0_1*)pArg1, (Object_144F74DC0*)pLocal7), &((Object_144F91BD0_3*)((char*)bracketend((Object_144F74CC0*)pLocal7) - 3))->n00, (backtrack_common*)pLocal5);
        pLocal5->n28 = 1;
        return &pArg2->n03;
    }
    while (pLocal2)
    {
        if (pLocal2->p18 == (void*)nLocal4)
        {
            break;
        }
        pLocal3 = (Object_144F91BD0_6*)pLocal2;
        pLocal2 = (Object_144F91BD0_5*)pLocal2->p00;
    }
    if (!pLocal2)
    {
        pLocal2 = (Object_144F91BD0_5*)sub_0000000144F6A590((Object_144F6A590*)pLocal1, 32);
        if (sub_0000000144F6A540(pLocal1))
        {
            return 0;
        }
        pLocal2->p00 = 0;
        pLocal2->p08 = 0;
        pLocal2->p10 = 0;
        pLocal2->p18 = (void*)nLocal4;
        if (pLocal3)
        {
            pLocal3->p00 = pLocal2;
        }
        else
        {
            pArg1->p120 = pLocal2;
        }
    }
    if (pArg1->n90 && pArg1->n58)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 142, (long long)pArg1->n3C);
        sub_0000000144F79830((Object_144F79830*)pArg1, 2);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, (long long)pArg1->n58);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, 0, 3, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, 8, 1, 0);
    }
    else
    {
        if (pArg1->n90 || pArg1->n58)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 142, (long long)(pArg1->n90 ? pArg1->n3C : pArg1->n58));
            sub_0000000144F79830((Object_144F79830*)pArg1, 1);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, 0, 3, 0);
        }
    }
    if (!pLocal2->p08)
    {
        add_jump(pLocal1, (Object_144F79550**)(&pLocal2->p10), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 25));
    }
    else
    {
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 25), (Node_141267930*)pLocal2->p08);
    }
    add_jump(pLocal1, (Object_144F79550**)(&pLocal5->n18), sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 0, 1, 0, 64, 0));
    return &pArg2->n03;
}
