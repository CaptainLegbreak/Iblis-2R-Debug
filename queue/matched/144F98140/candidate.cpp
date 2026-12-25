// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Common_14126B0F0;
struct Common_14126B6F0;
struct Compiler_1412679C0;
struct Context_141267930;
struct JumpList_14126B6F0;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F6A590;
struct Object_144F79500;
struct Object_144F79550;
struct Object_144F797A0;
struct Object_144F79830;
struct Object_144F97B40;
struct Object_144F97B40_2;
struct Object_144F97B40_3;
struct Object_144F97B40_4;
struct Object_144F97B40_5;
struct Object_144F97B40_6;
struct compiler_common;
struct jump_list;
struct sljit_compiler;
struct Object_144F98140;
struct Object_144F98140_1;
struct Object_144F98140_2;
struct Object_144F98140_3;
struct Object_144F98140_4;
struct Object_144F98140
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
    int n70;                            // 0x70
    char _unk0x74[0x14];
    int n88;                            // 0x88
    char _unk0x8C[0x120];
    int n1AC;                           // 0x1AC
};
struct Object_144F98140_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned int n30;                   // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    int n38;                            // 0x38
};
struct Object_144F98140_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144F98140_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_144F98140_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000144F6A540(void*);   // 0x0000000144F6A540
void* sub_0000000144F6A590(Object_144F6A590*, int);   // 0x0000000144F6A590
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
void sub_0000000144F79500(Object_144F79500*, Node_141267930*);   // 0x0000000144F79500
void add_jump(void*, Object_144F79550**, void*);   // 0x0000000144F79550
void sub_0000000144F797A0(Object_144F797A0*);   // 0x0000000144F797A0
void sub_0000000144F79830(Object_144F79830*, int);   // 0x0000000144F79830
int sub_0000000144F7A970(Common_14126B0F0*, unsigned char*);   // 0x0000000144F7A970
unsigned int sub_0000000144F7AD00(compiler_common*, unsigned char*);   // 0x0000000144F7AD00
void sub_0000000144F7B430(Common_14126B6F0*, JumpList_14126B6F0**);   // 0x0000000144F7B430
unsigned char* compile_char1_matchingpath(compiler_common*, unsigned char, unsigned char*, jump_list**, int);   // 0x0000000144F85CA0
unsigned long long sub_0000000144F97B40(Object_144F97B40_6*, unsigned long long, Object_144F97B40*, Object_144F97B40_3*, Object_144F97B40_5*, Object_144F97B40_2*, Object_144F97B40_4*);   // 0x0000000144F97B40

// 0x0000000144F98140
unsigned char* compile_iterator_matchingpath(Object_144F98140* pArg1, Object_144F98140_3* pArg2, Object_144F98140_2* pArg3)
{
    void* pLocal1 = pArg1->p00;
    unsigned int nLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    int nLocal6 = ((int*)pArg1->p10)[((char*)pArg2 - (char*)pArg1->p08)];
    int nLocal7 = !nLocal6 ? 130 : 142;
    int nLocal8 = !nLocal6 ? 0 : nLocal6;
    int nLocal9 = !nLocal6 ? 8 : nLocal6 + 8;
    Object_144F98140_1* pLocal10;
    do
    {
        pLocal10 = (Object_144F98140_1*)sub_0000000144F6A590((Object_144F6A590*)pLocal1, 64);
        if (sub_0000000144F6A540(pLocal1))
        {
            return 0;
        }
        memset(pLocal10, 0, 64);
        pLocal10->p00 = pArg3->p10;
        pLocal10->p20 = pArg2;
        pArg3->p10 = pLocal10;
    } while (false);
    int nLocal11 = ((int*)pArg1->p10)[((char*)(&pArg2->n01) - (char*)pArg1->p08)];
    int nLocal12 = 1;
    do
    {
    } while (false);
    if (pArg2 == pArg1->p68)
    {
        nLocal12 = 0;
    }
    else
    {
        if (!pArg1->n70)
        {
            nLocal11 = 0;
        }
    }
    do
    {
    } while (false);
    unsigned int nLocal15;
    Object_144F98140_4* pLocal16;
    unsigned char nLocal13;
    unsigned char nLocal14;
    pArg2 = (Object_144F98140_3*)sub_0000000144F97B40((Object_144F97B40_6*)pArg1, (unsigned long long)pArg2, (Object_144F97B40*)(&nLocal13), (Object_144F97B40_3*)(&nLocal14), (Object_144F97B40_5*)(&nLocal2), (Object_144F97B40_2*)(&nLocal15), (Object_144F97B40_4*)(&pLocal16));
    int nLocal17;
    int nLocal18;
    if (nLocal14 != 22)
    {
        nLocal17 = 4;
        nLocal18 = 0;
    }
    else
    {
        nLocal17 = 142;
        nLocal18 = 16;
    }
    if (nLocal12 && nLocal11)
    {
        add_jump(pLocal1, (Object_144F79550**)(&pLocal10->n18), sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 5, 13, 0, 142, (void*)(long long)nLocal11));
    }
    void* pLocal19;
    if (nLocal15 > 1)
    {
        do
        {
        } while (false);
        if (!pArg1->n88 && !pArg1->n1AC)
        {
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 1, 0, 13, 0, 64, (unsigned long long)nLocal15);
            add_jump(pLocal1, (Object_144F79550**)(&pLocal10->n18), sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 4, 1, 0, 12, 0));
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 64, (unsigned long long)nLocal15);
            pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
            compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal10->n18), 0);
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
            set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal19);
        }
        else
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 64, (unsigned long long)nLocal15);
            pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
            compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal10->n18), 1);
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
            set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal19);
        }
    }
    else
    {
        if (nLocal15 == 1)
        {
            compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal10->n18), 1);
        }
    }
    switch ((int)nLocal13)
    {
    case 33:
    case 39:
    {
        do
        {
        } while (false);
        if (nLocal14 == 17 || nLocal14 == 22)
        {
            do
            {
            } while (false);
            do
            {
            } while (false);
            sub_0000000144F79830((Object_144F79830*)pArg1, 2);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, 0, 13, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, 8, 64, 0);
            if (nLocal13 == 39)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, 16, 64, (unsigned long long)nLocal2);
            }
            pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
            compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal10->n30), 1);
            if (nLocal13 == 39)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, 16);
                sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, 1, 0, 1, 0, 64, 1);
                pLocal5 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 0);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, 16, 1, 0);
            }
            sub_0000000144F79830((Object_144F79830*)pArg1, 1);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, 0, 13, 0);
            set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pLocal19);
            if (pLocal5)
            {
                set_label((Jump_1412679C0*)pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            }
        }
        else
        {
            int nLocal20 = 0;
            unsigned char nLocal21 = 0;
            unsigned int nLocal22 = 0;
            if (nLocal14 != 29 && nLocal14 != 30 && (pLocal16->n00 == 29 || pLocal16->n00 == 30))
            {
                nLocal20 = 1;
                nLocal20 = !pArg1->n1AC || ((unsigned char*)pLocal16)[1] < 192;
                if (nLocal20 && pLocal16->n00 == 30 && sub_0000000144F7A970((Common_14126B0F0*)pArg1, &pLocal16->n01))
                {
                    nLocal22 = sub_0000000144F7AD00((compiler_common*)pArg1, &pLocal16->n01);
                    if (!nLocal22)
                    {
                        nLocal20 = 0;
                    }
                }
                if (nLocal20)
                {
                    nLocal21 = ((unsigned char*)pLocal16)[1];
                    pLocal16 = (Object_144F98140_4*)(&pLocal16->n02);
                    do
                    {
                    } while (false);
                    if (nLocal22)
                    {
                        nLocal21 = (unsigned char)(nLocal21 | nLocal22);
                    }
                    pLocal10->n38 = 1;
                    pLocal10->n34 = nLocal21;
                    pLocal10->n30 = nLocal22;
                }
            }
            if (nLocal20)
            {
                if (nLocal13 == 39)
                {
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 64, (unsigned long long)(nLocal2 + 1));
                }
                pLocal5 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24);
                pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
                if (nLocal13 == 39)
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
                    add_jump(pLocal1, (Object_144F79550**)(&pLocal10->n18), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 0));
                }
                compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal10->n18), 0);
                if (nLocal11)
                {
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal11, 13, 0);
                }
                set_label((Jump_1412679C0*)pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                sub_0000000144F7B430((Common_14126B6F0*)pArg1, (JumpList_14126B6F0**)(&pLocal10->n18));
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, 0);
                if (nLocal22)
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 1, 0, 1, 0, 64, (unsigned long long)nLocal22);
                }
                set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, (void*)(unsigned long long)(unsigned int)nLocal21), (Node_141267930*)pLocal19);
                if (!nLocal6)
                {
                    sub_0000000144F79830((Object_144F79830*)pArg1, 2);
                }
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal9, 13, 0);
                if (nLocal13 == 39)
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
                    add_jump(pLocal1, (Object_144F79550**)(&pLocal3), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 0));
                }
                pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
                compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal3), 0);
                if (nLocal11)
                {
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal11, 13, 0);
                }
                sub_0000000144F7B430((Common_14126B6F0*)pArg1, (JumpList_14126B6F0**)(&pLocal3));
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, 0);
                if (nLocal22)
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 1, 0, 1, 0, 64, (unsigned long long)nLocal22);
                }
                if (nLocal13 == 33)
                {
                    set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, (void*)(unsigned long long)(unsigned int)nLocal21), (Node_141267930*)pLocal19);
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
                }
                else
                {
                    pLocal5 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, (void*)(unsigned long long)(unsigned int)nLocal21);
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
                    set_label((Jump_1412679C0*)pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                }
                if (nLocal13 == 39)
                {
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
                    set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal19);
                }
                else
                {
                    set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pLocal19);
                }
                sub_0000000144F79500((Object_144F79500*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal7, (long long)nLocal8);
                sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 1);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
            }
            else
            {
                if (pArg1->n1AC)
                {
                    if (!nLocal6)
                    {
                        sub_0000000144F79830((Object_144F79830*)pArg1, 2);
                    }
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal9, 13, 0);
                    if (nLocal13 == 39)
                    {
                        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 64, (unsigned long long)nLocal2);
                    }
                    pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
                    compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal3), 1);
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
                    if (nLocal13 == 39)
                    {
                        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
                        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal19);
                    }
                    else
                    {
                        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pLocal19);
                    }
                    sub_0000000144F79500((Object_144F79500*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal7, (long long)nLocal8);
                    if (nLocal11)
                    {
                        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal11, 13, 0);
                    }
                }
                else
                {
                    if (!nLocal6)
                    {
                        sub_0000000144F79830((Object_144F79830*)pArg1, 2);
                    }
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal9, 13, 0);
                    if (nLocal13 == 39)
                    {
                        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 64, (unsigned long long)nLocal2);
                    }
                    pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
                    sub_0000000144F7B430((Common_14126B6F0*)pArg1, (JumpList_14126B6F0**)(&pLocal3));
                    compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal4), 0);
                    if (nLocal13 == 39)
                    {
                        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
                        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal19);
                        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 1);
                    }
                    else
                    {
                        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pLocal19);
                    }
                    sub_0000000144F79500((Object_144F79500*)pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 13, 0, 13, 0, 64, 1);
                    sub_0000000144F79500((Object_144F79500*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
                    if (nLocal11)
                    {
                        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal11, 13, 0);
                    }
                }
            }
        }
        pLocal10->p28 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
        break;
    }
    case 34:
        if (!nLocal6)
        {
            sub_0000000144F79830((Object_144F79830*)pArg1, 1);
        }
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
        pLocal10->p28 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
        if (nLocal11)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal11, 13, 0);
        }
        break;
    case 40:
        do
        {
        } while (false);
        if (!nLocal6)
        {
            sub_0000000144F79830((Object_144F79830*)pArg1, 2);
        }
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal9, 64, (unsigned long long)(nLocal2 + 1));
        pLocal10->p28 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
        break;
    case 37:
    case 38:
        do
        {
        } while (false);
        if (!nLocal6)
        {
            sub_0000000144F79830((Object_144F79830*)pArg1, 1);
        }
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal7, (long long)nLocal8, 13, 0);
        if (nLocal13 == 37)
        {
            compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal10->n30), 1);
        }
        pLocal10->p28 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
        break;
    case 41:
        break;
    case 42:
    {
        if (pArg1->n1AC)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 13, 0);
            pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
            compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal3), 1);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 13, 0);
            set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pLocal19);
            sub_0000000144F79500((Object_144F79500*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal17, (long long)nLocal18);
            if (nLocal11)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal11, 13, 0);
            }
            break;
        }
        pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
        sub_0000000144F7B430((Common_14126B6F0*)pArg1, (JumpList_14126B6F0**)(&pLocal3));
        compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal4), 0);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pLocal19);
        sub_0000000144F79500((Object_144F79500*)pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 13, 0, 13, 0, 64, 1);
        sub_0000000144F79500((Object_144F79500*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        if (nLocal11)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal11, 13, 0);
        }
        break;
    }
    case 45:
    {
        do
        {
        } while (false);
        if (pArg1->n1AC)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, 24, 13, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 64, (unsigned long long)nLocal2);
            pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
            compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal3), 1);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, 24, 13, 0);
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
            set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal19);
            sub_0000000144F79500((Object_144F79500*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 142, 24);
            break;
        }
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 64, (unsigned long long)nLocal2);
        pLocal19 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
        sub_0000000144F7B430((Common_14126B6F0*)pArg1, (JumpList_14126B6F0**)(&pLocal3));
        compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal4), 0);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, nLocal17, (long long)nLocal18, nLocal17, (long long)nLocal18, 64, 1);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal19);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 1);
        sub_0000000144F79500((Object_144F79500*)pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 13, 0, 13, 0, 64, 1);
        sub_0000000144F79500((Object_144F79500*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        break;
    }
    case 44:
        do
        {
        } while (false);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 13, 0);
        compile_char1_matchingpath((compiler_common*)pArg1, nLocal14, (unsigned char*)pArg2, (jump_list**)(&pLocal3), 1);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, nLocal17, (long long)nLocal18, 13, 0);
        sub_0000000144F79500((Object_144F79500*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, nLocal17, (long long)nLocal18);
        break;
    default:
        do
        {
        } while (false);
    }
    sub_0000000144F797A0((Object_144F797A0*)pArg1);
    return (unsigned char*)pLocal16;
}
