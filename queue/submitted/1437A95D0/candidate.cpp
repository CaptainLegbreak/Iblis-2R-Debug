// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A95D0;
struct Object_1437A95D0_1;
struct Object_1437A95D0_2;
struct Object_1437A95D0_3;
struct Object_1437A95D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1437A95D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437A95D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1437A95D0_3
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};

int sub_0000000140FAF2F0(void*);   // 0x0000000140FAF2F0
bool bcToHexChar(int, unsigned char);   // 0x0000000143776E00

// 0x00000001437A95D0
int sub_00000001437A95D0(Object_1437A95D0_3* pArg1, unsigned long long nArg2, Object_1437A95D0* pArg3)
{
    if (!pArg1 || !nArg2)
    {
        return 36;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = (char*)pArg1 + nArg2 + -1;
    unsigned long long nLocal3 = 0;
    for (; (void*)nLocal1 < pLocal2 && nLocal3 < (unsigned long long)(unsigned int)sub_0000000140FAF2F0(&pArg3->n00); ++nLocal3)
    {
        if (nLocal3 == 4 || nLocal3 == 6 || nLocal3 == 8 || nLocal3 == 10)
        {
            ((Object_1437A95D0_1*)nLocal1)->n00 = 45;
            ++nLocal1;
        }
        if ((long long)((char*)pLocal2 - nLocal1) < 2)
        {
            break;
        }
        ((Object_1437A95D0_1*)nLocal1)->n00 = (unsigned char)bcToHexChar((((Object_1437A95D0_2*)((char*)pArg3 + nLocal3))->n00 & 240) >> 4, 0);
        ++nLocal1;
        ((Object_1437A95D0_1*)nLocal1)->n00 = (unsigned char)bcToHexChar(((Object_1437A95D0_2*)((char*)pArg3 + nLocal3))->n00 & 15, 0);
        ++nLocal1;
    }
    if ((void*)nLocal1 != &pArg1->n24)
    {
        ((unsigned char*)pArg1)[0] = 0;
    }
    else
    {
        ((Object_1437A95D0_1*)nLocal1)->n00 = 0;
    }
    return 36;
}
