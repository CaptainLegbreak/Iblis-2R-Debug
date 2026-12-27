// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F79500;
struct Object_144F79550;
struct compiler_common;
struct jump_list;
struct sljit_compiler;
struct Object_144F88160;
struct Object_144F88160_1;
struct Object_144F88160_2;
struct Object_144F88160
{
    void* p00;                          // 0x00
    char _unk0x08[0x1A4];
    int n1AC;                           // 0x1AC
};
struct Object_144F88160_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F88160_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

extern unsigned int _pcre_ucd_caseless_sets[];   // 0x000000014935F1F0
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sljit_emit_op2(sljit_compiler*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sljit_emit_op_flags(sljit_compiler*, int, int, long long, int);   // 0x0000000144F6D7E0
int sub_0000000144F794C0(int);   // 0x0000000144F794C0
void sub_0000000144F79500(Object_144F79500*, Node_141267930*);   // 0x0000000144F79500
void add_jump(void*, Object_144F79550**, void*);   // 0x0000000144F79550
void read_char_range(compiler_common*, unsigned int, unsigned int, int);   // 0x0000000144F7B970
int check_class_ranges(compiler_common*, unsigned char const*, int, int, jump_list**);   // 0x0000000144F82030
unsigned char* compile_char1_matchingpath(compiler_common*, unsigned char, unsigned char*, jump_list**, int);   // 0x0000000144F85CA0

extern char _pcre_ucd_records[];   // 0x000000014935F330
// iblis: differs the types here are placeholders, and the code is the same
extern char _pcre_ucd_stage1[];   // 0x00000001493609B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000144F88160
void sub_0000000144F88160(Object_144F88160* pArg1, long long nArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = 0;
    void* pLocal3 = !(((unsigned char*)((void*)nArg2))[0] & 1) ? (void*)(&pLocal2) : (void*)pArg3;
    unsigned long long nLocal4 = 256;
    unsigned long long nLocal5 = 0x7FFFFFFF;
    void* pLocal6 = 0;
    int nLocal7 = pArg1->n1AC;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    int nLocal12 = 1;
    ++nArg2;
    long long nLocal13 = nArg2;
    int nLocal14 = 0;
    if (((unsigned char*)((void*)nArg2))[-1] & 2)
    {
        nLocal5 = 0;
        nArg2 += 32;
    }
    unsigned long long nLocal15;
    Object_144F88160_2* pLocal16;
    while (((Object_144F88160_1*)nArg2)->n00)
    {
        ++nLocal14;
        if (((Object_144F88160_1*)nArg2)->n00 == 1)
        {
            ++nArg2;
            nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
            ++nArg2;
            if (nLocal7 && nLocal15 >= 192)
            {
                if (!(nLocal15 & 32))
                {
                    nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                    ++nArg2;
                }
                else
                {
                    if (!(nLocal15 & 16))
                    {
                        nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                        nArg2 += 2;
                    }
                    else
                    {
                        if (!(nLocal15 & 8))
                        {
                            nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                            nArg2 += 3;
                        }
                        else
                        {
                            if (!(nLocal15 & 4))
                            {
                                nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                nArg2 += 4;
                            }
                            else
                            {
                                nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                nArg2 += 5;
                            }
                        }
                    }
                }
            }
            if (nLocal15 > nLocal4)
            {
                nLocal4 = nLocal15;
            }
            if (nLocal15 < nLocal5)
            {
                nLocal5 = nLocal15;
            }
            nLocal10 = 1;
        }
        else
        {
            if (((Object_144F88160_1*)nArg2)->n00 == 2)
            {
                ++nArg2;
                nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
                ++nArg2;
                if (nLocal7 && nLocal15 >= 192)
                {
                    if (!(nLocal15 & 32))
                    {
                        nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                        ++nArg2;
                    }
                    else
                    {
                        if (!(nLocal15 & 16))
                        {
                            nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                            nArg2 += 2;
                        }
                        else
                        {
                            if (!(nLocal15 & 8))
                            {
                                nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                                nArg2 += 3;
                            }
                            else
                            {
                                if (!(nLocal15 & 4))
                                {
                                    nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                    nArg2 += 4;
                                }
                                else
                                {
                                    nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                    nArg2 += 5;
                                }
                            }
                        }
                    }
                }
                if (nLocal15 < nLocal5)
                {
                    nLocal5 = nLocal15;
                }
                nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
                ++nArg2;
                if (nLocal7 && nLocal15 >= 192)
                {
                    if (!(nLocal15 & 32))
                    {
                        nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                        ++nArg2;
                    }
                    else
                    {
                        if (!(nLocal15 & 16))
                        {
                            nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                            nArg2 += 2;
                        }
                        else
                        {
                            if (!(nLocal15 & 8))
                            {
                                nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                                nArg2 += 3;
                            }
                            else
                            {
                                if (!(nLocal15 & 4))
                                {
                                    nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                    nArg2 += 4;
                                }
                                else
                                {
                                    nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                    nArg2 += 5;
                                }
                            }
                        }
                    }
                }
                if (nLocal15 > nLocal4)
                {
                    nLocal4 = nLocal15;
                }
                nLocal10 = 1;
            }
            else
            {
                do
                {
                } while (false);
                ++nArg2;
                if (((Object_144F88160_1*)nArg2)->n00 == 9)
                {
                    pLocal16 = (Object_144F88160_2*)((int*)_pcre_ucd_caseless_sets + ((unsigned int)((unsigned char*)((void*)nArg2))[1]));
                    while (pLocal16->n00 != -1)
                    {
                        if ((unsigned long long)pLocal16->n00 > nLocal4)
                        {
                            nLocal4 = (unsigned long long)pLocal16->n00;
                        }
                        if ((unsigned long long)pLocal16->n00 < nLocal5)
                        {
                            nLocal5 = (unsigned long long)pLocal16->n00;
                        }
                        pLocal16 = (Object_144F88160_2*)(&pLocal16->n04);
                    }
                }
                else
                {
                    nLocal4 = 0x7FFFFFFF;
                    nLocal5 = 0;
                }
                switch ((int)((Object_144F88160_1*)nArg2)->n00)
                {
                case 0:
                    if (((unsigned char*)((void*)nArg2))[-1] == 3)
                    {
                        compile_char1_matchingpath((compiler_common*)pArg1, 13, (unsigned char*)nArg2, (jump_list**)pArg3, 0);
                        if (pLocal3 == pArg3)
                        {
                            add_jump(pLocal1, (Object_144F79550**)pArg3, sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24));
                        }
                        return;
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 5:
                {
                    nLocal8 = 1;
                    break;
                }
                case 4:
                {
                    nLocal9 = 1;
                    break;
                }
                case 6:
                case 7:
                case 8:
                case 11:
                case 12:
                case 13:
                {
                    nLocal8 = 1;
                    nLocal10 = 1;
                    break;
                }
                case 9:
                case 10:
                {
                    nLocal10 = 1;
                    break;
                }
                default:
                    do
                    {
                    } while (false);
                }
                nArg2 += 2;
            }
        }
    }
    do
    {
    } while (false);
    nArg2 = nLocal13;
    read_char_range((compiler_common*)pArg1, *(int*)((char*)&nLocal5 + 0), *(int*)((char*)&nLocal4 + 0), (((unsigned char*)((void*)nArg2))[-1] & 1) != 0);
    if (!(((unsigned char*)((void*)nArg2))[-1] & 4))
    {
        if (((unsigned char*)((void*)nArg2))[-1] & 2)
        {
            pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 4, 1, 0, 64, (void*)255);
            if (!check_class_ranges((compiler_common*)pArg1, (unsigned char const*)nArg2, (((unsigned char*)((void*)nArg2))[31] & 128) != 0, 1, (jump_list**)(&pLocal2)))
            {
                sljit_emit_op2((sljit_compiler*)pLocal1, 101, 3, 0, 1, 0, 64, 7);
                sljit_emit_op2((sljit_compiler*)pLocal1, 105, 1, 0, 1, 0, 64, 3);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 129, nArg2);
                sljit_emit_op2((sljit_compiler*)pLocal1, 104, 3, 0, 64, 1, 3, 0);
                sljit_emit_op2((sljit_compiler*)pLocal1, 613, 0, 0, 1, 0, 3, 0);
                add_jump(pLocal1, (Object_144F79550**)(&pLocal2), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1));
            }
            add_jump(pLocal1, (Object_144F79550**)pArg3, sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24));
            set_label((Jump_1412679C0*)pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            nArg2 += 32;
        }
        else
        {
            sljit_emit_op2((sljit_compiler*)pLocal1, 98, 3, 0, 1, 0, 64, (long long)nLocal5);
            add_jump(pLocal1, (Object_144F79550**)(!(((unsigned char*)((void*)nArg2))[-1] & 1) ? (void*)pArg3 : (void*)(&pLocal2)), sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 4, 3, 0, 64, (void*)(nLocal4 - nLocal5)));
        }
    }
    else
    {
        if (((unsigned char*)((void*)nArg2))[-1] & 2)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 5, 0, 1, 0);
            nLocal11 = 1;
            if (!check_class_ranges((compiler_common*)pArg1, (unsigned char const*)nArg2, 0, 1, (jump_list**)pLocal3))
            {
                pLocal6 = 0;
                if (pArg1->n1AC)
                {
                    pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 4, 1, 0, 64, (void*)255);
                }
                sljit_emit_op2((sljit_compiler*)pLocal1, 101, 3, 0, 1, 0, 64, 7);
                sljit_emit_op2((sljit_compiler*)pLocal1, 105, 1, 0, 1, 0, 64, 3);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 129, nArg2);
                sljit_emit_op2((sljit_compiler*)pLocal1, 104, 3, 0, 64, 1, 3, 0);
                sljit_emit_op2((sljit_compiler*)pLocal1, 613, 0, 0, 1, 0, 3, 0);
                add_jump(pLocal1, (Object_144F79550**)pLocal3, sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1));
                if (pArg1->n1AC)
                {
                    set_label((Jump_1412679C0*)pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                }
            }
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 5, 0);
            nArg2 += 32;
        }
    }
    int nLocal17;
    if (nLocal8 || nLocal9)
    {
        if (nLocal10 && !nLocal11)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 5, 0, 1, 0);
        }
        sljit_emit_op2((sljit_compiler*)pLocal1, 105, 3, 0, 1, 0, 64, 7);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 3, 0, 131, (long long)_pcre_ucd_stage1);
        sljit_emit_op2((sljit_compiler*)pLocal1, 101, 1, 0, 1, 0, 64, 127);
        sljit_emit_op2((sljit_compiler*)pLocal1, 104, 3, 0, 3, 0, 64, 7);
        sljit_emit_op2((sljit_compiler*)pLocal1, 96, 1, 0, 1, 0, 3, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 64, (long long)"");
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 35, 3, 0, 387, 1);
        if (nLocal9)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 64, (long long)_pcre_ucd_records);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 897, 3);
            nLocal13 = nArg2;
            while (((Object_144F88160_1*)nArg2)->n00)
            {
                if (((Object_144F88160_1*)nArg2)->n00 == 1)
                {
                    ++nArg2;
                    nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
                    ++nArg2;
                    if (nLocal7 && nLocal15 >= 192)
                    {
                        if (!(nLocal15 & 32))
                        {
                            nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                            ++nArg2;
                        }
                        else
                        {
                            if (!(nLocal15 & 16))
                            {
                                nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                                nArg2 += 2;
                            }
                            else
                            {
                                if (!(nLocal15 & 8))
                                {
                                    nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                                    nArg2 += 3;
                                }
                                else
                                {
                                    if (!(nLocal15 & 4))
                                    {
                                        nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                        nArg2 += 4;
                                    }
                                    else
                                    {
                                        nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                        nArg2 += 5;
                                    }
                                }
                            }
                        }
                    }
                }
                else
                {
                    if (((Object_144F88160_1*)nArg2)->n00 == 2)
                    {
                        ++nArg2;
                        nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
                        ++nArg2;
                        if (nLocal7 && nLocal15 >= 192)
                        {
                            if (!(nLocal15 & 32))
                            {
                                nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                                ++nArg2;
                            }
                            else
                            {
                                if (!(nLocal15 & 16))
                                {
                                    nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                                    nArg2 += 2;
                                }
                                else
                                {
                                    if (!(nLocal15 & 8))
                                    {
                                        nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                                        nArg2 += 3;
                                    }
                                    else
                                    {
                                        if (!(nLocal15 & 4))
                                        {
                                            nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                            nArg2 += 4;
                                        }
                                        else
                                        {
                                            nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                            nArg2 += 5;
                                        }
                                    }
                                }
                            }
                        }
                        nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
                        ++nArg2;
                        if (nLocal7 && nLocal15 >= 192)
                        {
                            if (!(nLocal15 & 32))
                            {
                                nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                                ++nArg2;
                            }
                            else
                            {
                                if (!(nLocal15 & 16))
                                {
                                    nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                                    nArg2 += 2;
                                }
                                else
                                {
                                    if (!(nLocal15 & 8))
                                    {
                                        nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                                        nArg2 += 3;
                                    }
                                    else
                                    {
                                        if (!(nLocal15 & 4))
                                        {
                                            nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                            nArg2 += 4;
                                        }
                                        else
                                        {
                                            nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                            nArg2 += 5;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        do
                        {
                        } while (false);
                        ++nArg2;
                        if (((Object_144F88160_1*)nArg2)->n00 == 4)
                        {
                            --nLocal14;
                            nLocal17 = !nLocal14 && pLocal3 != pArg3;
                            if (((unsigned char*)((void*)nArg2))[-1] == 4)
                            {
                                nLocal17 ^= 1;
                            }
                            pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, nLocal17, 1, 0, 64, (void*)(unsigned long long)(unsigned int)((unsigned char*)((void*)nArg2))[1]);
                            add_jump(pLocal1, nLocal14 > 0 ? (Object_144F79550**)pLocal3 : (Object_144F79550**)pArg3, pLocal6);
                        }
                        nArg2 += 2;
                    }
                }
            }
            nArg2 = nLocal13;
        }
        if (nLocal10)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 5, 0);
        }
        if (nLocal8)
        {
            if (!nLocal10)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 64, (long long)(_pcre_ucd_records + 1));
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 897, 3);
            }
            else
            {
                sljit_emit_op2((sljit_compiler*)pLocal1, 104, 3, 0, 3, 0, 64, 3);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 5, 0, 131, (long long)(_pcre_ucd_records + 1));
                nLocal12 = 5;
            }
        }
    }
    unsigned long long nLocal18 = 0;
    int nLocal19 = 0;
    unsigned long long nLocal20 = 0;
    while (((Object_144F88160_1*)nArg2)->n00)
    {
        --nLocal14;
        nLocal17 = !nLocal14 && pLocal3 != pArg3;
        pLocal6 = 0;
        if (((Object_144F88160_1*)nArg2)->n00 == 1)
        {
            ++nArg2;
            nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
            ++nArg2;
            if (nLocal7 && nLocal15 >= 192)
            {
                if (!(nLocal15 & 32))
                {
                    nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                    ++nArg2;
                }
                else
                {
                    if (!(nLocal15 & 16))
                    {
                        nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                        nArg2 += 2;
                    }
                    else
                    {
                        if (!(nLocal15 & 8))
                        {
                            nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                            nArg2 += 3;
                        }
                        else
                        {
                            if (!(nLocal15 & 4))
                            {
                                nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                nArg2 += 4;
                            }
                            else
                            {
                                nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                nArg2 += 5;
                            }
                        }
                    }
                }
            }
            if (nLocal19 < 3 && (((Object_144F88160_1*)nArg2)->n00 == 1 || ((Object_144F88160_1*)nArg2)->n00 == 2))
            {
                sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, nLocal15 - nLocal18);
                sljit_emit_op_flags((sljit_compiler*)pLocal1, !nLocal19 ? 32 : 102, 3, 0, 0);
                ++nLocal19;
            }
            else
            {
                if (nLocal19 > 0)
                {
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, nLocal15 - nLocal18);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 614, 3, 0, 0);
                    pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, nLocal17 ^ 1);
                    nLocal19 = 0;
                }
                else
                {
                    pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, nLocal17, 1, 0, 64, (void*)(nLocal15 - nLocal18));
                    nLocal19 = 0;
                }
            }
        }
        else
        {
            if (((Object_144F88160_1*)nArg2)->n00 == 2)
            {
                ++nArg2;
                nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
                ++nArg2;
                if (nLocal7 && nLocal15 >= 192)
                {
                    if (!(nLocal15 & 32))
                    {
                        nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                        ++nArg2;
                    }
                    else
                    {
                        if (!(nLocal15 & 16))
                        {
                            nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                            nArg2 += 2;
                        }
                        else
                        {
                            if (!(nLocal15 & 8))
                            {
                                nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                                nArg2 += 3;
                            }
                            else
                            {
                                if (!(nLocal15 & 4))
                                {
                                    nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                    nArg2 += 4;
                                }
                                else
                                {
                                    nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                    nArg2 += 5;
                                }
                            }
                        }
                    }
                }
                if (nLocal15 != nLocal18)
                {
                    if (nLocal15 < nLocal18)
                    {
                        sljit_emit_op2((sljit_compiler*)pLocal1, 96, 1, 0, 1, 0, 64, nLocal18 - nLocal15);
                    }
                    else
                    {
                        sljit_emit_op2((sljit_compiler*)pLocal1, 98, 1, 0, 1, 0, 64, nLocal15 - nLocal18);
                    }
                }
                nLocal18 = nLocal15;
                nLocal15 = (unsigned long long)(unsigned int)((Object_144F88160_1*)nArg2)->n00;
                ++nArg2;
                if (nLocal7 && nLocal15 >= 192)
                {
                    if (!(nLocal15 & 32))
                    {
                        nLocal15 = (nLocal15 & 31) << 6 | (long long)(((Object_144F88160_1*)nArg2)->n00 & 63);
                        ++nArg2;
                    }
                    else
                    {
                        if (!(nLocal15 & 16))
                        {
                            nLocal15 = (nLocal15 & 15) << 12 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[1] & 63);
                            nArg2 += 2;
                        }
                        else
                        {
                            if (!(nLocal15 & 8))
                            {
                                nLocal15 = (nLocal15 & 7) << 18 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[2] & 63);
                                nArg2 += 3;
                            }
                            else
                            {
                                if (!(nLocal15 & 4))
                                {
                                    nLocal15 = (nLocal15 & 3) << 24 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[3] & 63);
                                    nArg2 += 4;
                                }
                                else
                                {
                                    nLocal15 = (nLocal15 & 1) << 30 | (long long)((((Object_144F88160_1*)nArg2)->n00 & 63) << 24) | (long long)((((unsigned char*)((void*)nArg2))[1] & 63) << 18) | (long long)((((unsigned char*)((void*)nArg2))[2] & 63) << 12) | (long long)((((unsigned char*)((void*)nArg2))[3] & 63) << 6) | (long long)(((unsigned char*)((void*)nArg2))[4] & 63);
                                    nArg2 += 5;
                                }
                            }
                        }
                    }
                }
                if (nLocal19 < 3 && (((Object_144F88160_1*)nArg2)->n00 == 1 || ((Object_144F88160_1*)nArg2)->n00 == 2))
                {
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, 1, 0, 64, nLocal15 - nLocal18);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, !nLocal19 ? 32 : 102, 3, 0, 5);
                    ++nLocal19;
                }
                else
                {
                    if (nLocal19 > 0)
                    {
                        sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, 1, 0, 64, nLocal15 - nLocal18);
                        sljit_emit_op_flags((sljit_compiler*)pLocal1, 614, 3, 0, 5);
                        pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, nLocal17 ^ 1);
                        nLocal19 = 0;
                    }
                    else
                    {
                        pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, nLocal17 ^ 5, 1, 0, 64, (void*)(nLocal15 - nLocal18));
                        nLocal19 = 0;
                    }
                }
            }
            else
            {
                do
                {
                } while (false);
                if (((Object_144F88160_1*)nArg2)->n00 == 4)
                {
                    nLocal17 ^= 1;
                }
                ++nArg2;
                switch ((int)((Object_144F88160_1*)nArg2)->n00)
                {
                case 0:
                {
                    if (!nLocal17)
                    {
                        pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24);
                    }
                    break;
                }
                case 1:
                {
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, nLocal12, 0, 64, 9 - nLocal20);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 0);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, nLocal12, 0, 64, 5 - nLocal20);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 0);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, nLocal12, 0, 64, 8 - nLocal20);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 614, 3, 0, 0);
                    pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, nLocal17 ^ 1);
                    break;
                }
                case 2:
                {
                    nLocal15 = (long long)((int*)((void*)""))[((unsigned char*)((void*)nArg2))[1] << 1];
                    if (nLocal15 != nLocal20)
                    {
                        if (nLocal15 < nLocal20)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, nLocal12, 0, nLocal12, 0, 64, nLocal20 - nLocal15);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, nLocal12, 0, nLocal12, 0, 64, nLocal15 - nLocal20);
                        }
                    }
                    nLocal20 = nLocal15;
                    pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, nLocal17 ^ 5, nLocal12, 0, 64, (void*)((long long)((int*)((void*)""))[((unsigned char*)((void*)nArg2))[1] * 2 + 1] - nLocal15));
                    break;
                }
                case 3:
                {
                    pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, nLocal17, nLocal12, 0, 64, (void*)((unsigned long long)(unsigned int)((unsigned char*)((void*)nArg2))[1] - nLocal20));
                    break;
                }
                case 4:
                    ++nLocal14;
                    break;
                case 6:
                case 7:
                {
                    if (nLocal18 != 9)
                    {
                        if (nLocal18 > 9)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, 1, 0, 1, 0, 64, nLocal18 - 9);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, 1, 0, 1, 0, 64, 9 - nLocal18);
                        }
                    }
                    nLocal18 = 9;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, 1, 0, 64, 4);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 5);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, 124);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 0);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, 0x1805);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 0);
                    if (nLocal20 != 27)
                    {
                        if (nLocal20 > 27)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, nLocal12, 0, nLocal12, 0, 64, nLocal20 - 27);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, nLocal12, 0, nLocal12, 0, 64, 27 - nLocal20);
                        }
                    }
                    nLocal20 = 27;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, nLocal12, 0, 64, 2);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 614, 3, 0, 5);
                    pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, nLocal17 ^ 1);
                    break;
                }
                case 8:
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, 95 - nLocal18);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 0);
                case 5:
                {
                    if (nLocal20 != 5)
                    {
                        if (nLocal20 > 5)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, nLocal12, 0, nLocal12, 0, 64, nLocal20 - 5);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, nLocal12, 0, nLocal12, 0, 64, 5 - nLocal20);
                        }
                    }
                    nLocal20 = 5;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, nLocal12, 0, 64, 4);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, ((Object_144F88160_1*)nArg2)->n00 == 5 ? 32 : 102, 3, 0, 5);
                    if (nLocal20 != 13)
                    {
                        if (nLocal20 > 13)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, nLocal12, 0, nLocal12, 0, 64, nLocal20 - 13);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, nLocal12, 0, nLocal12, 0, 64, 13 - nLocal20);
                        }
                    }
                    nLocal20 = 13;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, nLocal12, 0, 64, 2);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 614, 3, 0, 5);
                    pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, nLocal17 ^ 1);
                    break;
                }
                case 9:
                {
                    pLocal16 = (Object_144F88160_2*)((int*)_pcre_ucd_caseless_sets + ((unsigned int)((unsigned char*)((void*)nArg2))[1]));
                    do
                    {
                    } while (false);
                    do
                    {
                    } while (false);
                    if (sub_0000000144F794C0(((int*)pLocal16)[1] ^ ((int*)pLocal16)[0]))
                    {
                        if (!nLocal18)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 102, 3, 0, 1, 0, 64, (unsigned long long)(unsigned int)(((int*)pLocal16)[1] ^ ((int*)pLocal16)[0]));
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, 3, 0, 1, 0, 64, (long long)nLocal18);
                            sljit_emit_op2((sljit_compiler*)pLocal1, 102, 3, 0, 3, 0, 64, (unsigned long long)(unsigned int)(((int*)pLocal16)[1] ^ ((int*)pLocal16)[0]));
                        }
                        sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 3, 0, 64, (unsigned long long)(unsigned int)((int*)pLocal16)[1]);
                        sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 0);
                        pLocal16 = (Object_144F88160_2*)(&pLocal16->n08);
                    }
                    else
                    {
                        if (sub_0000000144F794C0(((int*)pLocal16)[2] ^ ((int*)pLocal16)[1]))
                        {
                            if (!nLocal18)
                            {
                                sljit_emit_op2((sljit_compiler*)pLocal1, 102, 3, 0, 1, 0, 64, (unsigned long long)(unsigned int)(((int*)pLocal16)[2] ^ ((int*)pLocal16)[1]));
                            }
                            else
                            {
                                sljit_emit_op2((sljit_compiler*)pLocal1, 96, 3, 0, 1, 0, 64, (long long)nLocal18);
                                sljit_emit_op2((sljit_compiler*)pLocal1, 102, 3, 0, 3, 0, 64, (unsigned long long)(unsigned int)(((int*)pLocal16)[1] ^ ((int*)pLocal16)[0]));
                            }
                            sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 3, 0, 64, (unsigned long long)(unsigned int)((int*)pLocal16)[2]);
                            sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 0);
                            sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, (unsigned long long)(unsigned int)((int*)pLocal16)[0] - nLocal18);
                            sljit_emit_op_flags((sljit_compiler*)pLocal1, (((int*)pLocal16)[3] == -1 ? 512 : 0) | 102, 3, 0, 0);
                            pLocal16 = (Object_144F88160_2*)(&pLocal16->n0C);
                        }
                        else
                        {
                            long long nLocal21 = (unsigned long long)pLocal16->n00 - nLocal18;
                            sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, nLocal21);
                            pLocal16 = (Object_144F88160_2*)(&pLocal16->n04);
                            sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 0);
                        }
                    }
                    while (pLocal16->n00 != -1)
                    {
                        long long nLocal22 = (unsigned long long)pLocal16->n00 - nLocal18;
                        sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, nLocal22);
                        pLocal16 = (Object_144F88160_2*)(&pLocal16->n04);
                        sljit_emit_op_flags((sljit_compiler*)pLocal1, (pLocal16->n00 == -1 ? 512 : 0) | 102, 3, 0, 0);
                    }
                    pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, nLocal17 ^ 1);
                    break;
                }
                case 10:
                {
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, 36 - nLocal18);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 0);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, 64 - nLocal18);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 0);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, 96 - nLocal18);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 0);
                    if (nLocal18 != 160)
                    {
                        if (nLocal18 > 160)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, 1, 0, 1, 0, 64, nLocal18 - 160);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, 1, 0, 1, 0, 64, 160 - nLocal18);
                        }
                    }
                    nLocal18 = 160;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, 1, 0, 64, 0xD7FF - nLocal18);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 5);
                    if (nLocal18)
                    {
                        if (nLocal18 > 0)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, 1, 0, 1, 0, 64, (long long)nLocal18);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, 1, 0, 1, 0, 64, 0 - nLocal18);
                        }
                    }
                    nLocal18 = 0;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0xC62, 0, 0, 1, 0, 64, 0xE000);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 614, 3, 0, 3);
                    pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, nLocal17 ^ 1);
                    break;
                }
                case 11:
                {
                    if (nLocal20 != 5)
                    {
                        if (nLocal20 > 5)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, nLocal12, 0, nLocal12, 0, 64, nLocal20 - 5);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, nLocal12, 0, nLocal12, 0, 64, 5 - nLocal20);
                        }
                    }
                    nLocal20 = 5;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1062, 0, 0, nLocal12, 0, 64, 21);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 4);
                    pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, nLocal12, 0, 64, (void*)0xFFFFFFFFFFFFFFFCULL);
                    if (nLocal18 != 0x2066)
                    {
                        if (nLocal18 > 0x2066)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, 1, 0, 1, 0, 64, nLocal18 - 0x2066);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, 1, 0, 1, 0, 64, 0x2066 - nLocal18);
                        }
                    }
                    nLocal18 = 0x2066;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, 1, 0, 64, 3);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 5);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, -0x1A4A);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 0);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, -0x858);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 0);
                    set_label((Jump_1412679C0*)pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                    pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, nLocal17, 3, 0, 64, 0);
                    break;
                }
                case 12:
                {
                    if (nLocal20 != 5)
                    {
                        if (nLocal20 > 5)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, nLocal12, 0, nLocal12, 0, 64, nLocal20 - 5);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, nLocal12, 0, nLocal12, 0, 64, 5 - nLocal20);
                        }
                    }
                    nLocal20 = 5;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1062, 0, 0, nLocal12, 0, 64, 21);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 4);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, nLocal12, 0, 64, 24);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 101, 3, 0, 1);
                    pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, nLocal12, 0, 64, (void*)0xFFFFFFFFFFFFFFFCULL);
                    if (nLocal18 != 0x2066)
                    {
                        if (nLocal18 > 0x2066)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, 1, 0, 1, 0, 64, nLocal18 - 0x2066);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, 1, 0, 1, 0, 64, 0x2066 - nLocal18);
                        }
                    }
                    nLocal18 = 0x2066;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, 1, 0, 64, 3);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 5);
                    sljit_emit_op2((sljit_compiler*)pLocal1, 610, 0, 0, 1, 0, 64, -0x1A4A);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 102, 3, 0, 0);
                    set_label((Jump_1412679C0*)pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                    pLocal6 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, nLocal17, 3, 0, 64, 0);
                    break;
                }
                case 13:
                {
                    if (nLocal20 != 23)
                    {
                        if (nLocal20 > 23)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, nLocal12, 0, nLocal12, 0, 64, nLocal20 - 23);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, nLocal12, 0, nLocal12, 0, 64, 23 - nLocal20);
                        }
                    }
                    nLocal20 = 23;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, nLocal12, 0, 64, 3);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 32, 3, 0, 5);
                    if (nLocal18)
                    {
                        if (nLocal18 > 0)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, 1, 0, 1, 0, 64, (long long)nLocal18);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, 1, 0, 1, 0, 64, 0 - nLocal18);
                        }
                    }
                    nLocal18 = 0;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, 1, 0, 64, 127);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 101, 3, 0, 5);
                    if (nLocal20 != 16)
                    {
                        if (nLocal20 > 16)
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 96, nLocal12, 0, nLocal12, 0, 64, nLocal20 - 16);
                        }
                        else
                        {
                            sljit_emit_op2((sljit_compiler*)pLocal1, 98, nLocal12, 0, nLocal12, 0, 64, 16 - nLocal20);
                        }
                    }
                    nLocal20 = 16;
                    sljit_emit_op2((sljit_compiler*)pLocal1, 0x1462, 0, 0, nLocal12, 0, 64, 6);
                    sljit_emit_op_flags((sljit_compiler*)pLocal1, 614, 3, 0, 5);
                    pLocal6 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, nLocal17 ^ 1);
                    break;
                }
                default:
                    do
                    {
                    } while (false);
                }
                nArg2 += 2;
            }
        }
        if (pLocal6)
        {
            add_jump(pLocal1, nLocal14 > 0 ? (Object_144F79550**)pLocal3 : (Object_144F79550**)pArg3, pLocal6);
        }
    }
    if (pLocal2)
    {
        sub_0000000144F79500((Object_144F79500*)pLocal2, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    }
}
