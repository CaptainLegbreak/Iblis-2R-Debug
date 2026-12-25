// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F74CC0;
struct Object_144F79500;
struct Object_144F79550;
struct Object_144F79710;
struct Object_144F79830;
struct Object_144F798D0;
struct Object_144F79940;
struct Object_144F79940_1;
struct backtrack_common;
struct compiler_common;
struct sljit_compiler;
struct Object_144F9BB50;
struct Object_144F9BB50_1;
struct Object_144F9BB50_2;
struct Object_144F9BB50_3;
struct Object_144F9BB50_4;
struct Object_144F9BB50_5;
struct Object_144F9BB50_6;
struct Object_144F9BB50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0x14];
    int n3C;                            // 0x3C
    char _unk0x40[0x20];
    int n60;                            // 0x60
    char _unk0x64[0x104];
    unsigned char n168;                 // 0x168
};
struct Object_144F9BB50_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    Object_144F9BB50_6* p40;            // 0x40
    int n48;                            // 0x48
};
struct Object_144F9BB50_2
{
    unsigned char n00;                  // 0x00
};
struct Object_144F9BB50_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_144F9BB50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144F9BB50_5
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_144F9BB50_6
{
    unsigned char n00;                  // 0x00
};

int sub_0000000144F6A540(void*);   // 0x0000000144F6A540
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6D580(Compiler_141263C50*, int, int, long long);   // 0x0000000144F6D580
unsigned char* bracketend(Object_144F74CC0*);   // 0x0000000144F74CC0
int sub_0000000144F74D40(unsigned char*);   // 0x0000000144F74D40
void sub_0000000144F79500(Object_144F79500*, Node_141267930*);   // 0x0000000144F79500
void add_jump(void*, Object_144F79550**, void*);   // 0x0000000144F79550
void sub_0000000144F79710(Object_144F79710*, void*);   // 0x0000000144F79710
void sub_0000000144F79830(Object_144F79830*, int);   // 0x0000000144F79830
int sub_0000000144F798D0(Object_144F798D0*, int);   // 0x0000000144F798D0
void* sub_0000000144F79940(Object_144F79940*, Object_144F79940_1*);   // 0x0000000144F79940
void compile_matchingpath(compiler_common*, unsigned char*, unsigned char*, backtrack_common*);   // 0x0000000144F8E7B0
void compile_backtrackingpath(compiler_common*, backtrack_common*);   // 0x0000000144F8FAF0
void match_once_common(compiler_common*, unsigned char, int, int, int, int);   // 0x0000000144F94260
int match_capture_common(compiler_common*, int, int, int);   // 0x0000000144F94520

// 0x0000000144F9BB50
void compile_bracket_backtrackingpath(Object_144F9BB50* pArg1, Object_144F9BB50_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    int nLocal2 = 0;
    int nLocal3 = pArg2->n48;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    unsigned long long nLocal7 = (unsigned long long)pArg2->p20;
    unsigned char nLocal8 = 131;
    Object_144F9BB50_4* pLocal9 = 0;
    int nLocal10 = 0;
    void* pLocal11 = 0;
    void* pLocal12 = 0;
    void* pLocal13 = 0;
    void* pLocal14 = 0;
    void* pLocal15 = 0;
    void* pLocal16 = 0;
    void* pLocal17 = 0;
    if (((Object_144F9BB50_2*)nLocal7)->n00 == 146 || ((Object_144F9BB50_2*)nLocal7)->n00 == 147)
    {
        nLocal8 = ((Object_144F9BB50_2*)nLocal7)->n00;
        ++nLocal7;
    }
    int nLocal18 = ((Object_144F9BB50_2*)nLocal7)->n00;
    Object_144F9BB50_3* pLocal19 = (Object_144F9BB50_3*)((char*)bracketend((Object_144F74CC0*)nLocal7) - 3);
    unsigned char nLocal20 = pLocal19->n00;
    if (nLocal20 == 120 && ((int*)pArg1->p10)[((char*)pLocal19 - (char*)pArg1->p08)])
    {
        nLocal4 = ((int*)pArg1->p10)[((char*)pLocal19 - (char*)pArg1->p08)];
        nLocal5 = ((int*)pArg1->p10)[((char*)(&pLocal19->n02) - (char*)pArg1->p08)];
        nLocal6 = ((int*)pArg1->p10)[((char*)(&pLocal19->n03) - (char*)pArg1->p08)];
        do
        {
        } while (false);
        if (nLocal5 == 39)
        {
            nLocal20 = 121;
        }
        if (nLocal5 == 40)
        {
            nLocal20 = 122;
        }
    }
    pLocal19 = (Object_144F9BB50_3*)nLocal7;
    nLocal7 += (long long)(((unsigned char*)((void*)nLocal7))[1] << 8 | ((unsigned char*)((void*)nLocal7))[2]);
    int nLocal21 = ((Object_144F9BB50_2*)nLocal7)->n00 == 119;
    if (nLocal18 == 135 || nLocal18 == 140)
    {
        nLocal21 = (((unsigned char*)pLocal19)[3] >= 125 && ((unsigned char*)pLocal19)[3] <= 128) || pArg2->p40;
    }
    if (nLocal18 == 133 || nLocal18 == 138)
    {
        nLocal2 = (((unsigned char*)pLocal19)[3] << 8 | ((unsigned char*)pLocal19)[4]) << 1;
    }
    if (nLocal18 == 135 && (((Object_144F9BB50_2*)nLocal7)->n00 == 121 || ((Object_144F9BB50_2*)nLocal7)->n00 == 122))
    {
        nLocal18 = 140;
    }
    if (nLocal18 == 130)
    {
        nLocal18 = 129;
    }
    int nLocal22 = nLocal21 ? sub_0000000144F74D40((unsigned char*)pLocal19) : 0;
    if (nLocal18 == 129)
    {
        nLocal10 = (*(int*)((char*)pArg2 + 64) & 1) != 0;
        *(int*)((char*)pArg2 + 64) >>= 1;
    }
    if (nLocal20 != 120 && nLocal5)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
        sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        if (nLocal5 == 39)
        {
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 142, (long long)nLocal4, 1, 0, 64, 1);
        }
        else
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal4, 1, 0);
        }
    }
    if (nLocal20 == 121)
    {
        if (nLocal8 == 146)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
            pLocal11 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 0, 1, 0, 64, 0);
        }
    }
    else
    {
        if (nLocal20 == 122)
        {
            if (nLocal8 != 147)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 130, 0);
                if (nLocal5)
                {
                    set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, 0), (Node_141267930*)pArg2->p30);
                    if (nLocal18 != 129)
                    {
                        sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
                    }
                }
                else
                {
                    if (nLocal18 >= 136 || nLocal18 == 129)
                    {
                        if (nLocal18 != 129 || *(int*)((char*)pArg2 + 64) < 0)
                        {
                            set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 13, 0, 142, (void*)(long long)nLocal3), (Node_141267930*)pArg2->p30);
                        }
                        else
                        {
                            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, (long long)nLocal3);
                            set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 13, 0, 129, (void*)(long long)(-*(int*)((char*)pArg2 + 64) * 8 - 16)), (Node_141267930*)pArg2->p30);
                        }
                        if (nLocal18 != 129)
                        {
                            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
                        }
                    }
                    else
                    {
                        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p30);
                    }
                }
            }
            pLocal16 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
            if (nLocal5)
            {
                sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 142, (long long)nLocal4, 142, (long long)nLocal4, 64, 1);
            }
        }
        else
        {
            if (nLocal8 == 146)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
                sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
                pLocal11 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, 0);
            }
            else
            {
                if (nLocal5 == 41)
                {
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal4, 64, 1);
                    pLocal17 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
                }
            }
        }
    }
    if (nLocal2)
    {
        if (pArg1->n60)
        {
            do
            {
            } while (false);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 130, 8);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n60, 1, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 16);
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 3);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)nLocal2 * 8, 3, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)(nLocal2 + 1) * 8, 1, 0);
        }
        else
        {
            if (!((unsigned char*)pArg1->p20)[nLocal2 >> 1])
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 130, 8);
                sub_0000000144F798D0((Object_144F798D0*)pArg1, 2);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)nLocal2 * 8, 1, 0);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)(nLocal2 + 1) * 8, 3, 0);
            }
        }
    }
    if (nLocal18 == 129)
    {
        if (*(int*)((char*)pArg2 + 64) >= 0)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 142, (long long)nLocal3);
            add_jump(pLocal1, (Object_144F79550**)(&pArg1->n168), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 25));
        }
        pLocal14 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24);
    }
    else
    {
        if (nLocal18 == 135 || nLocal18 == 140)
        {
            if (nLocal21)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
                sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
                nLocal22 = 2;
                pLocal12 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 0, 1, 0, 64, (void*)8);
            }
        }
        else
        {
            if (nLocal21)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
                sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
                if (nLocal22 > 4)
                {
                    pLocal9 = (Object_144F9BB50_4*)sub_0000000144F79940((Object_144F79940*)pArg1, (Object_144F79940_1*)((long long)nLocal22 << 3));
                    if (!pLocal9)
                    {
                        return;
                    }
                    sub_0000000144F6D580((Compiler_141263C50*)pLocal1, 24, 129, (long long)pLocal9);
                    void* pLocal23 = pLocal9;
                    sub_0000000144F79710((Object_144F79710*)pArg1, pLocal23);
                    pLocal9 = (Object_144F9BB50_4*)(&pLocal9->n08);
                }
                else
                {
                    if (nLocal22 == 4)
                    {
                        pLocal13 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 3, 1, 0, 64, (void*)16);
                    }
                    pLocal12 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 3, 1, 0, 64, (void*)8);
                }
            }
        }
    }
    do
    {
        compile_backtrackingpath((compiler_common*)pArg1, (backtrack_common*)pArg2->p10);
        if (sub_0000000144F6A540(pLocal1))
        {
            return;
        }
    } while (false);
    if (pArg2->p18)
    {
        sub_0000000144F79500((Object_144F79500*)pArg2->p18, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    }
    Object_144F9BB50_5* pLocal24;
    if (nLocal18 == 135 || nLocal18 == 140)
    {
        if (((unsigned char*)pLocal19)[3] >= 125 && ((unsigned char*)pLocal19)[3] <= 128)
        {
            do
            {
            } while (false);
            pLocal24 = (Object_144F9BB50_5*)pArg2->p40;
            if (pLocal24->n30 >= 0 && (((unsigned char*)pLocal19)[3] == 125 || ((unsigned char*)pLocal19)[3] == 127))
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 142, (long long)pLocal24->n34);
                add_jump(pLocal1, (Object_144F79550**)(&pArg1->n168), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 25));
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pLocal24->n34, 130, (long long)(-pLocal24->n30 * 8 - 8));
            }
            pLocal15 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24);
            sub_0000000144F79500((Object_144F79500*)(*(long long*)((char*)(&pArg2->p40->n00) + 40)), sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        }
        else
        {
            if (pArg2->p40)
            {
                do
                {
                } while (false);
                pLocal15 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24);
                sub_0000000144F79500((Object_144F79500*)pArg2->p40, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            }
            else
            {
                do
                {
                } while (false);
            }
        }
    }
    int nLocal27;
    if (nLocal21)
    {
        int nLocal25 = 8;
        do
        {
            pArg2->p10 = 0;
            pArg2->p18 = 0;
            pArg2->p08 = 0;
            if (((Object_144F9BB50_2*)nLocal7)->n00 == 119)
            {
                void* pLocal26 = (void*)(nLocal7 + 3);
                nLocal7 += (long long)(((unsigned char*)((void*)nLocal7))[1] << 8 | ((unsigned char*)((void*)nLocal7))[2]);
                if (nLocal18 != 135 && nLocal18 != 140)
                {
                    if (nLocal18 != 129)
                    {
                        if (nLocal3)
                        {
                            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 142, (long long)nLocal3);
                        }
                        else
                        {
                            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 130, 0);
                        }
                    }
                    else
                    {
                        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 130, (long long)((nLocal10 != 0) << 3));
                    }
                }
                compile_matchingpath((compiler_common*)pArg1, (unsigned char*)pLocal26, (unsigned char*)nLocal7, (backtrack_common*)pArg2);
                if (sub_0000000144F6A540(pLocal1))
                {
                    return;
                }
            }
            if (nLocal18 == 129)
            {
                match_once_common((compiler_common*)pArg1, nLocal20, *(int*)((char*)pArg2 + 64), nLocal3, nLocal21, nLocal10);
            }
            nLocal27 = 0;
            if (nLocal5 == 40)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 142, (long long)nLocal4);
                ++nLocal27;
            }
            if (nLocal20 != 120 || nLocal8 != 131)
            {
                ++nLocal27;
            }
            if (nLocal2)
            {
                if (pArg1->n60)
                {
                    ++nLocal27;
                }
                if (!((unsigned char*)pArg1->p20)[nLocal2 >> 1])
                {
                    nLocal27 += 2;
                }
            }
            if (nLocal18 != 129)
            {
                ++nLocal27;
            }
            if (nLocal27 > 0)
            {
                sub_0000000144F79830((Object_144F79830*)pArg1, nLocal27);
            }
            nLocal27 = 0;
            if (nLocal5 == 40)
            {
                sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 130, (long long)(nLocal27 << 3), 3, 0, 64, 1);
                ++nLocal27;
            }
            if (nLocal20 != 120 || nLocal8 != 131)
            {
                if (nLocal20 != 120)
                {
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, (long long)(nLocal27 << 3), 13, 0);
                }
                else
                {
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, (long long)(nLocal27 << 3), 64, 0);
                }
                ++nLocal27;
            }
            if (nLocal2)
            {
                nLocal27 = match_capture_common((compiler_common*)pArg1, nLocal27, nLocal2, nLocal3);
            }
            if (nLocal18 != 129)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 130, (long long)(nLocal27 << 3), 64, (long long)nLocal25);
            }
            if (nLocal2 && nLocal20 == 121 && ((unsigned char*)pArg1->p20)[nLocal2 >> 1])
            {
                do
                {
                } while (false);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)(nLocal2 + 1) * 8, 13, 0);
            }
            set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p28);
            if (nLocal18 != 129)
            {
                if (nLocal22 > 4)
                {
                    void* pLocal28 = pLocal9;
                    sub_0000000144F79710((Object_144F79710*)pArg1, pLocal28);
                    pLocal9 = (Object_144F9BB50_4*)(&pLocal9->n08);
                }
                else
                {
                    if ((long long)nLocal25 != 16)
                    {
                        set_label((Jump_1412679C0*)pLocal12, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                        if (nLocal22 == 3 && (long long)nLocal25 == 8)
                        {
                            pLocal13 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 3, 1, 0, 64, (void*)16);
                        }
                    }
                    else
                    {
                        set_label((Jump_1412679C0*)pLocal13, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                        if (nLocal22 == 4)
                        {
                            pLocal12 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 3, 1, 0, 64, (void*)24);
                        }
                    }
                }
                nLocal25 = (int)((long long)nLocal25 + 8);
            }
            do
            {
                compile_backtrackingpath((compiler_common*)pArg1, (backtrack_common*)pArg2->p10);
                if (sub_0000000144F6A540(pLocal1))
                {
                    return;
                }
            } while (false);
            if (pArg2->p18)
            {
                sub_0000000144F79500((Object_144F79500*)pArg2->p18, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            }
            do
            {
            } while (false);
        } while (((Object_144F9BB50_2*)nLocal7)->n00 == 119);
        if (pLocal15)
        {
            do
            {
            } while (false);
            pLocal24 = (Object_144F9BB50_5*)pArg2->p40;
            if ((((unsigned char*)pLocal19)[3] == 126 || ((unsigned char*)pLocal19)[3] == 128) && pLocal24->n30 >= 0)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 142, (long long)pLocal24->n34);
                add_jump(pLocal1, (Object_144F79550**)(&pArg1->n168), sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 25));
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pLocal24->n34, 130, (long long)(-pLocal24->n30 * 8 - 8));
            }
            set_label((Jump_1412679C0*)pLocal15, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        }
        if (!nLocal3)
        {
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        }
    }
    if (nLocal2)
    {
        if (((unsigned char*)pArg1->p20)[nLocal2 >> 1])
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 130, 8);
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 2);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)nLocal2 * 8, 1, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)(nLocal2 + 1) * 8, 3, 0);
        }
        else
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal3, 1, 0);
        }
    }
    else
    {
        if (nLocal18 == 136 || nLocal18 == 140)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal3, 130, 0);
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        }
        else
        {
            if (nLocal18 == 129)
            {
                nLocal7 = (unsigned long long)(&((char*)pLocal19)[((unsigned char*)pLocal19)[1] << 8 | ((unsigned char*)pLocal19)[2]]);
                nLocal27 = nLocal10 != 0;
                if (*(int*)((char*)pArg2 + 64) >= 0)
                {
                    nLocal27 += *(int*)((char*)pArg2 + 64) + (nLocal20 == 120 && ((Object_144F9BB50_2*)nLocal7)->n00 != 119 ? 1 : 2);
                }
                else
                {
                    if (nLocal20 == 121 || (((Object_144F9BB50_2*)nLocal7)->n00 == 119 && nLocal20 != 122))
                    {
                        ++nLocal27;
                    }
                }
                if (nLocal27 > 0)
                {
                    sub_0000000144F798D0((Object_144F798D0*)pArg1, nLocal27);
                }
                set_label((Jump_1412679C0*)pLocal14, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
                if (*(int*)((char*)pArg2 + 64) >= 0)
                {
                    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal3, 130, (long long)(-*(int*)((char*)pArg2 + 64) * 8 - 8));
                }
                else
                {
                    if (nLocal20 == 122)
                    {
                        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 8);
                        sub_0000000144F798D0((Object_144F798D0*)pArg1, 2);
                        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal3, 1, 0);
                    }
                }
            }
        }
    }
    if (nLocal5 == 41)
    {
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 1, 0, 142, (long long)nLocal4, 64, 1);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)nLocal4, 1, 0);
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 5, 1, 0, 64, (void*)(long long)nLocal6), (Node_141267930*)pLocal17);
        return;
    }
    if (nLocal20 == 121)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 130, 0);
        if (nLocal8 != 146)
        {
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        }
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 13, 0, 64, 0), (Node_141267930*)pArg2->p30);
        if (nLocal8 == 146)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 130, 8);
            set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p38);
            set_label((Jump_1412679C0*)pLocal11, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        }
        return;
    }
    if (nLocal20 == 122)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 130, 0);
        if (nLocal18 != 129)
        {
            sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
        }
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, 0), (Node_141267930*)pLocal16);
        if (nLocal18 == 129)
        {
            sub_0000000144F798D0((Object_144F798D0*)pArg1, nLocal8 == 147 ? 2 : 1);
        }
        else
        {
            if (nLocal8 == 147)
            {
                sub_0000000144F798D0((Object_144F798D0*)pArg1, 1);
            }
        }
        return;
    }
    if (nLocal8 == 146)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 130, 0);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), (Node_141267930*)pArg2->p38);
        set_label((Jump_1412679C0*)pLocal11, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    }
}
