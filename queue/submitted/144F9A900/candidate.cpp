// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Common_14126C610;
struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F79500;
struct Object_144F79550;
struct Object_144F798D0;
struct Object_144F97B40;
struct Object_144F97B40_2;
struct Object_144F97B40_3;
struct Object_144F97B40_4;
struct Object_144F97B40_5;
struct Object_144F97B40_6;
struct compiler_common;
struct jump_list;
struct sljit_compiler;
struct Object_144F9A900;
struct Object_144F9A900_1;
struct Object_144F9A900_2;
struct Object_144F9A900
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_144F9A900_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
};
struct Object_144F9A900_2
{
    void* _unk0x00[2];
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
void sub_0000000144F79500(Object_144F79500*, Node_141267930*);   // 0x0000000144F79500
void add_jump(void*, Object_144F79550**, void*);   // 0x0000000144F79550
int sub_0000000144F798D0(Object_144F798D0*, int);   // 0x0000000144F798D0
void sub_0000000144F7C7C0(Common_14126C610*);   // 0x0000000144F7C7C0
unsigned char* compile_char1_matchingpath(compiler_common*, unsigned char, unsigned char*, jump_list**, int);   // 0x0000000144F85CA0
unsigned long long sub_0000000144F97B40(Object_144F97B40_6*, unsigned long long, Object_144F97B40*, Object_144F97B40_3*, Object_144F97B40_5*, Object_144F97B40_2*, Object_144F97B40_4*);   // 0x0000000144F97B40

// 0x0000000144F9A900
void compile_iterator_backtrackingpath(Object_144F9A900* pArg1, Object_144F9A900_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg2->p20;
    int nLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    int nLocal7 = ((int*)pArg1->p10)[((char*)pLocal2 - (char*)pArg1->p08)];
    int nLocal8 = !nLocal7 ? 130 : 142;
    int nLocal9 = !nLocal7 ? 0 : nLocal7;
    int nLocal10 = !nLocal7 ? 8 : nLocal7 + 8;
    unsigned char nLocal12;
    Object_144F9A900_2 tLocal14;
    void* pLocal13;
    unsigned char nLocal11;
    pLocal2 = (void*)sub_0000000144F97B40((Object_144F97B40_6*)pArg1, (unsigned long long)pLocal2, (Object_144F97B40*)(&nLocal11), (Object_144F97B40_3*)(&nLocal12), (Object_144F97B40_5*)(&nLocal3), (Object_144F97B40_2*)(&pLocal13), (Object_144F97B40_4*)(&tLocal14));
    switch ((int)nLocal11)
    {
    case 33:
    case 39:
    {
        if (nLocal12 == 17 || nLocal12 == 22)
        {
            do
            {
            } while (false);
            sub_0000000144F79500((Object_144F79500*)pArg2->p30, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 130, 0);
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
            set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 13, 0, 64, 0), (Node_141267930*)pArg2->p28);
        }
        else
        {
            if (pArg2->n38)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal8, (long long)nLocal9);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, nLocal8, (long long)nLocal10);
                sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 13, 0, 13, 0, 64, 1);
                pLocal5 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 5, 13, 0, 3, 0);
                pLocal4 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, -1);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal8, (long long)nLocal9, 13, 0);
                if (*(int*)((char*)pArg2 + 48))
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 1, 0, 1, 0, 64, (unsigned long long)(unsigned int)(*(int*)((char*)pArg2 + 48)));
                }
                set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 0, 1, 0, 64, (void*)(unsigned long long)(unsigned int)(*(unsigned char*)((char*)pArg2 + 52))), (Node_141267930*)pArg2->p28);
                sub_0000000144F7C7C0((Common_14126C610*)pArg1);
                set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 4, 13, 0, 3, 0), (Node_141267930*)pLocal4);
            }
            else
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal8, (long long)nLocal9);
                pLocal5 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 5, 13, 0, nLocal8, (void*)(long long)nLocal10);
                sub_0000000144F7C7C0((Common_14126C610*)pArg1);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal8, (long long)nLocal9, 13, 0);
                set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p28);
            }
            set_label((Jump_1412679C0*)pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            if (!nLocal7)
            {
                sub_0000000144F798D0((Object_144F798D0*)pArg1, 2);
            }
        }
        break;
    }
    case 34:
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal8, (long long)nLocal9);
        compile_char1_matchingpath((compiler_common*)pArg1, nLocal12, (unsigned char*)pLocal2, (jump_list**)(&pLocal6), 1);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal8, (long long)nLocal9, 13, 0);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p28);
        sub_0000000144F79500((Object_144F79500*)pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        if (!nLocal7)
        {
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        }
        break;
    case 40:
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, nLocal8, (long long)nLocal10);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal8, (long long)nLocal9);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, 1, 0, 1, 0, 64, 1);
        add_jump(pLocal1, (Object_144F79550**)(&pLocal6), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 0));
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal8, (long long)nLocal10, 1, 0);
        compile_char1_matchingpath((compiler_common*)pArg1, nLocal12, (unsigned char*)pLocal2, (jump_list**)(&pLocal6), 1);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal8, (long long)nLocal9, 13, 0);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p28);
        sub_0000000144F79500((Object_144F79500*)pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        if (!nLocal7)
        {
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 2);
        }
        break;
    case 37:
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal8, (long long)nLocal9);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal8, (long long)nLocal9, 64, 0);
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 13, 0, 64, 0), (Node_141267930*)pArg2->p28);
        pLocal5 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24);
        sub_0000000144F79500((Object_144F79500*)pArg2->p30, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal8, (long long)nLocal9);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal8, (long long)nLocal9, 64, 0);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p28);
        set_label((Jump_1412679C0*)pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        if (!nLocal7)
        {
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        }
        break;
    }
    case 38:
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal8, (long long)nLocal9);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal8, (long long)nLocal9, 64, 0);
        pLocal5 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 0, 13, 0, 64, 0);
        compile_char1_matchingpath((compiler_common*)pArg1, nLocal12, (unsigned char*)pLocal2, (jump_list**)(&pLocal6), 1);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p28);
        sub_0000000144F79500((Object_144F79500*)pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        set_label((Jump_1412679C0*)pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        if (!nLocal7)
        {
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        }
        break;
    }
    case 41:
    case 42:
    case 44:
    case 45:
        break;
    default:
        do
        {
        } while (false);
    }
    sub_0000000144F79500((Object_144F79500*)pArg2->p18, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
}
