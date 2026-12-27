// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_141263C50;
struct Pool_1412635A0;
struct Object_144F6AAF0;
struct Object_144F6AAF0_1;
struct Object_144F6AAF0_2;
struct Object_144F6AAF0
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    Object_144F6AAF0_2* p68;            // 0x68
    char _unk0x70[0x14];
    int n84;                            // 0x84
};
struct Object_144F6AAF0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F6AAF0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x1];
    unsigned char n07;                  // 0x07
    char _unk0x08[0x3];
    unsigned char n0B;                  // 0x0B
};

int sub_0000000144F6D580(Compiler_141263C50*, int, int, long long);   // 0x0000000144F6D580
void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
void sub_0000000144F6E8A0(void*, int, int, int, int, int, int, int);   // 0x0000000144F6E8A0
// iblis: differs the types here are placeholders, and the code is the same
void sljit_unaligned_store_s32(void*, int);   // 0x0000000144F6EB80
void sub_0000000144F70CF0(void*);   // 0x0000000144F70CF0
// iblis: differs the types here are placeholders, and the code is the same

extern unsigned char g_00000001493747A8[];   // 0x00000001493747A8
extern unsigned char g_00000001493747C0[];   // 0x00000001493747C0

// 0x0000000144F6AAF0
int sub_0000000144F6AAF0(Object_144F6AAF0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    do
    {
        if (pArg1->n00)
        {
            return pArg1->n00;
        }
    } while (false);
    sub_0000000144F6E8A0(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg8);
    if (nArg6 >= 6 || nArg7 >= 1)
    {
        pArg1->n84 = 48;
    }
    else
    {
        pArg1->n84 = (int)((long long)(nArg4 > 2 ? 4 : 2) << 3);
    }
    int nLocal1 = (int)((long long)((nArg4 < 5 ? 0 : nArg4 - 5) + (nArg5 < 8 ? nArg5 : 8) + 1) << 3);
    int nLocal2 = nArg5 < 8 ? 14 - nArg5 : 6;
    int nLocal3 = 13;
    int nLocal4;
    unsigned long long nLocal5;
    for (; nLocal3 >= nLocal2; --nLocal3)
    {
        nLocal4 = g_00000001493747A8[nLocal3] >= 8 ? 2 : 1;
        nLocal5 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, (long long)(nLocal4 + 1));
        do
        {
            if (!nLocal5)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F6AAF0_1*)nLocal5)->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
        ++nLocal5;
        pArg1->p68 = (Object_144F6AAF0_2*)((char*)pArg1->p68 + nLocal4);
        if (g_00000001493747A8[nLocal3] >= 8)
        {
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 65;
            ++nLocal5;
        }
        ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747C0[nLocal3] + 80);
        ++nLocal5;
    }
    nLocal3 = nArg4;
    for (; nLocal3 >= 6; --nLocal3)
    {
        nLocal4 = g_00000001493747A8[nLocal3] >= 8 ? 2 : 1;
        nLocal5 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, (long long)(nLocal4 + 1));
        do
        {
            if (!nLocal5)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F6AAF0_1*)nLocal5)->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
        ++nLocal5;
        pArg1->p68 = (Object_144F6AAF0_2*)((char*)pArg1->p68 + nLocal4);
        if (g_00000001493747A8[nLocal3] >= 8)
        {
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 65;
            ++nLocal5;
        }
        ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747C0[nLocal3] + 80);
        ++nLocal5;
    }
    if (nArg3 > 0)
    {
        nLocal4 = nArg3 * 3;
        nLocal5 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, (long long)(nLocal4 + 1));
        do
        {
            if (!nLocal5)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F6AAF0_1*)nLocal5)->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
        ++nLocal5;
        pArg1->p68 = (Object_144F6AAF0_2*)((char*)pArg1->p68 + nLocal4);
        if (nArg3 > 0)
        {
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 72;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 139;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747A8[13] << 3 | 192 | 1);
            ++nLocal5;
        }
        if (nArg3 > 1)
        {
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 72;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 139;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747A8[12] << 3 | 192 | 2);
            ++nLocal5;
        }
        if (nArg3 > 2)
        {
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 73;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 139;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747A8[11] << 3 | 192);
            ++nLocal5;
        }
    }
    nArg8 = (nArg8 + pArg1->n84 + nLocal1 + 15 & 0xFFFFFFF0) - nLocal1;
    pArg1->n60 = nArg8;
    if (nArg8 > 0x400)
    {
        nLocal5 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 12);
        do
        {
            if (!nLocal5)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F6AAF0_1*)nLocal5)->n00 = 11;
        ++nLocal5;
        pArg1->p68 = (Object_144F6AAF0_2*)(&pArg1->p68->n0B);
        ((Object_144F6AAF0_1*)nLocal5)->n00 = 72;
        ++nLocal5;
        ((Object_144F6AAF0_1*)nLocal5)->n00 = 131;
        ++nLocal5;
        ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747A8[14] | 232);
        ++nLocal5;
        do
        {
        } while (false);
        if (nLocal1 & 8)
        {
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 40;
            ++nLocal5;
            nArg8 = (int)((long long)nArg8 - 40);
        }
        else
        {
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 32;
            ++nLocal5;
            nArg8 = (int)((long long)nArg8 - 32);
        }
        do
        {
        } while (false);
        ((Object_144F6AAF0_1*)nLocal5)->n00 = 72;
        ++nLocal5;
        ((Object_144F6AAF0_1*)nLocal5)->n00 = 199;
        ++nLocal5;
        ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747C0[1] | 192);
        ++nLocal5;
        sljit_unaligned_store_s32((void*)nLocal5, nArg8);
        do
        {
            if (sub_0000000144F6D580((Compiler_141263C50*)pArg1, 27, 64, (long long)sub_0000000144F70CF0))
            {
                return pArg1->n00;
            }
        } while (false);
    }
    if (nArg8 > 0)
    {
        if (nArg8 <= 127)
        {
            nLocal5 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 5);
            do
            {
                if (!nLocal5)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 4;
            ++nLocal5;
            pArg1->p68 = (Object_144F6AAF0_2*)(&pArg1->p68->n04);
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 72;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 131;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747A8[14] | 232);
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = *(unsigned char*)&nArg8;
            ++nLocal5;
        }
        else
        {
            nLocal5 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 8);
            do
            {
                if (!nLocal5)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 7;
            ++nLocal5;
            pArg1->p68 = (Object_144F6AAF0_2*)(&pArg1->p68->n07);
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 72;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = 129;
            ++nLocal5;
            ((Object_144F6AAF0_1*)nLocal5)->n00 = (unsigned char)(g_00000001493747A8[14] | 232);
            ++nLocal5;
            sljit_unaligned_store_s32((void*)nLocal5, nArg8);
            nLocal5 += 4;
        }
    }
    if (nArg6 >= 6 || nArg7 >= 1)
    {
        nLocal5 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 6);
        do
        {
            if (!nLocal5)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F6AAF0_1*)nLocal5)->n00 = 5;
        ++nLocal5;
        pArg1->p68 = (Object_144F6AAF0_2*)(&pArg1->p68->n05);
        ((Object_144F6AAF0_1*)nLocal5)->n00 = 15;
        ++nLocal5;
        sljit_unaligned_store_s32((void*)nLocal5, 0x20247429);
    }
    return 0;
}
