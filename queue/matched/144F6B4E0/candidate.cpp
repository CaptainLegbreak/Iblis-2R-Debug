// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Pool_1412635A0;
struct Object_144F6B4E0;
struct Object_144F6B4E0_1;
struct Object_144F6B4E0_2;
struct Object_144F6B4E0
{
    int n00;                            // 0x00
    char _unk0x04[0x4C];
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned long long n68;             // 0x68
};
struct Object_144F6B4E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F6B4E0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x1];
    unsigned char n07;                  // 0x07
};

void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
int sub_0000000144F6E9E0(void*, int, int, void*);   // 0x0000000144F6E9E0
// iblis: differs the types here are placeholders, and the code is the same
void sljit_unaligned_store_s32(void*, int);   // 0x0000000144F6EB80

extern unsigned char g_00000001493747A8[];   // 0x00000001493747A8
extern unsigned char g_00000001493747C0[];   // 0x00000001493747C0

// 0x0000000144F6B4E0
int sub_0000000144F6B4E0(Object_144F6B4E0* pArg1, int nArg2, int nArg3, void* pArg4)
{
    do
    {
        if (pArg1->n00)
        {
            return pArg1->n00;
        }
    } while (false);
    do
    {
        if (sub_0000000144F6E9E0(pArg1, nArg2, nArg3, pArg4))
        {
            return pArg1->n00;
        }
    } while (false);
    unsigned long long nLocal1;
    if (pArg1->n58 >= 6 || pArg1->n5C >= 1)
    {
        nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 6);
        do
        {
            if (!nLocal1)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F6B4E0_1*)nLocal1)->n00 = 5;
        ++nLocal1;
        pArg1->n68 += 5;
        ((Object_144F6B4E0_1*)nLocal1)->n00 = 15;
        ++nLocal1;
        sljit_unaligned_store_s32((void*)nLocal1, 0x20247428);
    }
    if (pArg1->n60 > 0)
    {
        if (pArg1->n60 <= 127)
        {
            nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 5);
            do
            {
                if (!nLocal1)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 4;
            ++nLocal1;
            pArg1->n68 += 4;
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 72;
            ++nLocal1;
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 131;
            ++nLocal1;
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 196;
            ++nLocal1;
            ((Object_144F6B4E0_1*)nLocal1)->n00 = *(unsigned char*)((char*)pArg1 + 96);
        }
        else
        {
            nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 8);
            do
            {
                if (!nLocal1)
                {
                    return pArg1->n00;
                }
            } while (false);
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 7;
            ++nLocal1;
            pArg1->n68 += 7;
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 72;
            ++nLocal1;
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 129;
            ++nLocal1;
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 196;
            ++nLocal1;
            sljit_unaligned_store_s32((void*)nLocal1, pArg1->n60);
        }
    }
    int nLocal2 = pArg1->n50;
    int nLocal3 = 6;
    int nLocal4;
    for (; nLocal3 <= nLocal2; ++nLocal3)
    {
        nLocal4 = g_00000001493747A8[nLocal3] >= 8 ? 2 : 1;
        nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, (long long)(nLocal4 + 1));
        do
        {
            if (!nLocal1)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F6B4E0_1*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
        ++nLocal1;
        pArg1->n68 += (long long)nLocal4;
        if (g_00000001493747A8[nLocal3] >= 8)
        {
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 65;
            ++nLocal1;
        }
        ((Object_144F6B4E0_1*)nLocal1)->n00 = (unsigned char)(g_00000001493747C0[nLocal3] + 88);
        ++nLocal1;
    }
    nLocal2 = pArg1->n54 < 8 ? 14 - pArg1->n54 : 6;
    nLocal3 = nLocal2;
    for (; nLocal3 <= 13; ++nLocal3)
    {
        nLocal4 = g_00000001493747A8[nLocal3] >= 8 ? 2 : 1;
        nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, (long long)(nLocal4 + 1));
        do
        {
            if (!nLocal1)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F6B4E0_1*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
        ++nLocal1;
        pArg1->n68 += (long long)nLocal4;
        if (g_00000001493747A8[nLocal3] >= 8)
        {
            ((Object_144F6B4E0_1*)nLocal1)->n00 = 65;
            ++nLocal1;
        }
        ((Object_144F6B4E0_1*)nLocal1)->n00 = (unsigned char)(g_00000001493747C0[nLocal3] + 88);
        ++nLocal1;
    }
    nLocal1 = (unsigned long long)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 2);
    do
    {
        if (!nLocal1)
        {
            return pArg1->n00;
        }
    } while (false);
    ((Object_144F6B4E0_1*)nLocal1)->n00 = 1;
    ++nLocal1;
    ++pArg1->n68;
    ((Object_144F6B4E0_1*)nLocal1)->n00 = 195;
    ++nLocal1;
    return 0;
}
