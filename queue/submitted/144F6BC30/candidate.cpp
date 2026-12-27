// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_141263C50;
struct Pool_1412635A0;
struct Object_144F6BC30;
struct Object_144F6BC30_1;
struct Object_144F6BC30_2;
struct Object_144F6BC30
{
    int n00;                            // 0x00
    char _unk0x04[0x64];
    unsigned long long n68;             // 0x68
    char _unk0x70[0x10];
    int n80;                            // 0x80
    int n84;                            // 0x84
};
struct Object_144F6BC30_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F6BC30_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};

void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
void sljit_unaligned_store_s32(void*, int);   // 0x0000000144F6EB80
int sub_0000000144F70D60(Compiler_141263C50*, int, long long);   // 0x0000000144F70D60
unsigned char* emit_x86_instruction(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60
// iblis: differs the types here are placeholders, and the code is the same

extern unsigned char g_00000001493747A8[];   // 0x00000001493747A8
extern unsigned char g_00000001493747C0[];   // 0x00000001493747C0

// 0x0000000144F6BC30
int sub_0000000144F6BC30(Object_144F6BC30* pArg1, int nArg2, void* pArg3)
{
    do
    {
        if (pArg1->n00)
        {
            return pArg1->n00;
        }
    } while (false);
    if (nArg2 == 142)
    {
        pArg3 = &((char*)pArg3)[pArg1->n84];
    }
    if (nArg2 & 64 && ((long long)pArg3 > 0x7FFFFFFF || (long long)pArg3 < (int)0x80000000))
    {
        do
        {
            if (sub_0000000144F70D60((Compiler_141263C50*)pArg1, 15, (long long)pArg3))
            {
                return pArg1->n00;
            }
        } while (false);
        nArg2 = 15;
    }
    unsigned long long nLocal1;
    if (nArg2 <= 63)
    {
        if (g_00000001493747A8[nArg2] < 8)
        {
            nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 3);
            do
            {
                if (!nLocal1)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6BC30_1*)nLocal1)->n00 = 2;
            ++nLocal1;
            pArg1->n68 += 2;
            ((Object_144F6BC30_1*)nLocal1)->n00 = (unsigned char)(g_00000001493747C0[nArg2] + 80);
            ++nLocal1;
        }
        else
        {
            nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 4);
            do
            {
                if (!nLocal1)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6BC30_1*)nLocal1)->n00 = 3;
            ++nLocal1;
            pArg1->n68 += 3;
            ((Object_144F6BC30_1*)nLocal1)->n00 = 65;
            ++nLocal1;
            ((Object_144F6BC30_1*)nLocal1)->n00 = (unsigned char)(g_00000001493747C0[nArg2] + 80);
            ++nLocal1;
        }
    }
    else
    {
        if (nArg2 & 128)
        {
            pArg1->n80 = 1;
            nLocal1 = (unsigned long long)emit_x86_instruction((Compiler_141263C50*)pArg1, 1, 0, 0, nArg2, (long long)pArg3);
            do
            {
                if (!nLocal1)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6BC30_1*)nLocal1)->n00 = 255;
            ++nLocal1;
            ((Object_144F6BC30_1*)nLocal1)->n00 = (unsigned char)(((Object_144F6BC30_1*)nLocal1)->n00 | 48);
            nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 2);
            do
            {
                if (!nLocal1)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6BC30_1*)nLocal1)->n00 = 1;
            ++nLocal1;
            ++pArg1->n68;
        }
        else
        {
            do
            {
            } while (false);
            nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 7);
            do
            {
                if (!nLocal1)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6BC30_1*)nLocal1)->n00 = 6;
            ++nLocal1;
            pArg1->n68 += 6;
            ((Object_144F6BC30_1*)nLocal1)->n00 = 104;
            ++nLocal1;
            sljit_unaligned_store_s32((void*)nLocal1, *(int*)&pArg3);
            nLocal1 += 4;
        }
    }
    ((Object_144F6BC30_1*)nLocal1)->n00 = 195;
    ++nLocal1;
    return 0;
}
