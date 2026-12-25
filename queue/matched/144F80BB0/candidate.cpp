// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F79940;
struct Object_144F79940_1;
struct compiler_common;
struct sljit_compiler;
struct Object_144F80BB0;
struct Object_144F80BB0_1;
struct Object_144F80BB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x44];
    int n54;                            // 0x54
    char _unk0x58[0x154];
    int n1AC;                           // 0x1AC
};
struct Object_144F80BB0_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F794C0(int);   // 0x0000000144F794C0
void* sub_0000000144F79940(Object_144F79940*, Object_144F79940_1*);   // 0x0000000144F79940
int scan_prefix(compiler_common*, unsigned char*, unsigned char*, int, unsigned int*);   // 0x0000000144F7E2F0
void sub_0000000144F80150(compiler_common*, unsigned char, unsigned char, int);   // 0x0000000144F80150

// 0x0000000144F80BB0
int sub_0000000144F80BB0(Object_144F80BB0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    int nLocal2 = -1;
    void* pLocal3 = 0;
    int nLocal4 = 0;
    unsigned char aLocal5[96];
    for (; nLocal4 < 16; ++nLocal4)
    {
        aLocal5[nLocal4 * 6] = 0;
    }
    unsigned int nLocal6 = 0x2710;
    int nLocal7 = scan_prefix((compiler_common*)pArg1, (unsigned char*)pArg1->p08, (unsigned char*)aLocal5, 16, &nLocal6);
    if (nLocal7 < 1)
    {
        return 0;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 3;
    nLocal4 = 0;
    for (; nLocal4 <= nLocal7; ++nLocal4)
    {
        if (nLocal8 && nLocal4 - nLocal9 > nLocal10 && aLocal5[(nLocal4 - 1) * 6] < 255)
        {
            nLocal10 = nLocal4 - nLocal9;
            nLocal2 = nLocal4 - 1;
        }
        if (nLocal4 < nLocal7 && aLocal5[nLocal4 * 6] < 255)
        {
            do
            {
            } while (false);
            if (!nLocal8)
            {
                nLocal8 = 1;
                nLocal9 = nLocal4;
            }
        }
        else
        {
            nLocal8 = 0;
        }
    }
    if (nLocal2 >= 0)
    {
        pLocal3 = sub_0000000144F79940((Object_144F79940*)pArg1, (Object_144F79940_1*)256);
        if (!pLocal3)
        {
            return 1;
        }
        memset(pLocal3, nLocal10, 256);
        nLocal4 = 0;
        for (; nLocal4 < nLocal10; ++nLocal4)
        {
            unsigned long long nLocal11 = (unsigned long long)(&aLocal5[(nLocal2 - nLocal4) * 6]);
            do
            {
            } while (false);
            void* pLocal12 = (void*)(nLocal11 + (unsigned long long)(unsigned int)((unsigned char*)((void*)nLocal11))[0]);
            ++nLocal11;
            while ((void*)nLocal11 <= pLocal12)
            {
                if (((unsigned char*)pLocal3)[((Object_144F80BB0_1*)nLocal11)->n00 & 255] > nLocal4)
                {
                    ((unsigned char*)pLocal3)[((Object_144F80BB0_1*)nLocal11)->n00 & 255] = *(unsigned char*)((char*)&nLocal4 + 0);
                }
                ++nLocal11;
            }
        }
    }
    int nLocal13 = -1;
    nLocal4 = 0;
    unsigned char nLocal14;
    for (; nLocal4 < nLocal7; ++nLocal4)
    {
        if (nLocal13 == -1)
        {
            if (aLocal5[nLocal4 * 6] <= 2)
            {
                nLocal13 = nLocal4;
            }
        }
        else
        {
            if (aLocal5[nLocal13 * 6] == 2 && aLocal5[nLocal4 * 6] <= 2)
            {
                if (aLocal5[nLocal4 * 6] == 1)
                {
                    nLocal13 = nLocal4;
                }
                else
                {
                    nLocal14 = (unsigned char)(aLocal5[nLocal13 * 6 + 1] ^ aLocal5[nLocal13 * 6 + 2]);
                    if (!sub_0000000144F794C0(nLocal14))
                    {
                        nLocal14 = (unsigned char)(aLocal5[nLocal4 * 6 + 1] ^ aLocal5[nLocal4 * 6 + 2]);
                        if (sub_0000000144F794C0(nLocal14))
                        {
                            nLocal13 = nLocal4;
                        }
                    }
                }
            }
        }
    }
    if (nLocal2 < 0)
    {
        if (nLocal13 < 0)
        {
            return 0;
        }
        do
        {
        } while (false);
        nLocal14 = aLocal5[nLocal13 * 6 + aLocal5[nLocal13 * 6]];
        sub_0000000144F80150((compiler_common*)pArg1, aLocal5[nLocal13 * 6 + 1], nLocal14, nLocal13);
        return 1;
    }
    if (nLocal2 == nLocal13)
    {
        nLocal13 = -1;
    }
    do
    {
    } while (false);
    --nLocal7;
    do
    {
    } while (false);
    void* pLocal15;
    if (pArg1->n54)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, (long long)pArg1->n54);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 4, 0, 12, 0);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 12, 0, 12, 0, 64, (long long)nLocal7);
        pLocal15 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 5, 12, 0, 1, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 12, 0, 1, 0);
        set_label((Jump_1412679C0*)pLocal15, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    }
    else
    {
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 12, 0, 12, 0, 64, (long long)nLocal7);
    }
    do
    {
    } while (false);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 5, 0, 64, (long long)pLocal3);
    void* pLocal16 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    pLocal15 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 3, 13, 0, 12, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, (long long)nLocal2);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 389, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 1, 0);
    set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, 0), (Node_141267930*)pLocal16);
    if (nLocal13 >= 0)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, (long long)nLocal13);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 1);
        if (aLocal5[nLocal13 * 6] == 1)
        {
            set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, (void*)(unsigned long long)(unsigned int)aLocal5[nLocal13 * 6 + 1]), (Node_141267930*)pLocal16);
        }
        else
        {
            nLocal14 = (unsigned char)(aLocal5[nLocal13 * 6 + 1] ^ aLocal5[nLocal13 * 6 + 2]);
            if (sub_0000000144F794C0(nLocal14))
            {
                sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 1, 0, 1, 0, 64, (unsigned long long)(unsigned int)nLocal14);
                set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, (void*)(long long)(aLocal5[nLocal13 * 6 + 1] | nLocal14)), (Node_141267930*)pLocal16);
            }
            else
            {
                void* pLocal17 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 0, 1, 0, 64, (void*)(unsigned long long)(unsigned int)aLocal5[nLocal13 * 6 + 1]);
                set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 1, 1, 0, 64, (void*)(unsigned long long)(unsigned int)aLocal5[nLocal13 * 6 + 2]), (Node_141267930*)pLocal16);
                set_label((Jump_1412679C0*)pLocal17, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
            }
        }
    }
    if (pArg1->n1AC && nLocal13)
    {
        if (nLocal13 < 0)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, 0);
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 1);
        }
        else
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, -1);
        }
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 101, 1, 0, 1, 0, 64, 192);
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 0, 1, 0, 64, (void*)128), (Node_141267930*)pLocal16);
        if (nLocal13 < 0)
        {
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 13, 0, 13, 0, 64, 1);
        }
    }
    if (nLocal13 >= 0)
    {
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 13, 0, 13, 0, 64, 1);
    }
    set_label((Jump_1412679C0*)pLocal15, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    if (pArg1->n54)
    {
        if (nLocal2 >= 0)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, (long long)pArg1->n54);
        }
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 12, 0, 4, 0);
        if (nLocal2 >= 0)
        {
            pLocal15 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 5, 13, 0, 1, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 1, 0);
            set_label((Jump_1412679C0*)pLocal15, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        }
    }
    else
    {
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 12, 0, 12, 0, 64, (long long)nLocal7);
    }
    return 1;
}
