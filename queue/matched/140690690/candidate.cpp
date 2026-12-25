// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140690690;
struct Object_140690690_1;
struct Object_140690690_2;
struct Object_140690690_3;
struct Object_140690690_4;
struct Object_140690690_5;
struct Object_140690690_3
{
    int _unk0x00[1];
};
struct Object_140690690_5
{
    int _unk0x00[3];
};
struct Object_140690690
{
    char _unk0x00[0xC];
    Object_140690690_5 a0C[98];
    Object_140690690_3 a4A4[999];
    char _unk0x1440[0x2];
    short n1442;                        // 0x1442
    char _unk0x1444[0x2];
    short n1446;                        // 0x1446
};
struct Object_140690690_1
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
    char _unk0x06[0x2];
    short n08;                          // 0x08
    char _unk0x0A[0x2];
};
struct Object_140690690_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140690690_4
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140690690
void sub_0000000140690690(Object_140690690* pArg1)
{
    int nLocal1 = 98;
    if (pArg1->n1442 <= nLocal1)
    {
        if (((Object_140690690_1*)pArg1)[nLocal1].n08 >= 0)
        {
            int nLocal2 = ((Object_140690690_1*)pArg1)[nLocal1].n04;
            pArg1->n1446 = (short)(pArg1->n1446 + (short)(*(unsigned short*)((char*)&nLocal2 + 0)));
            memcpy(&((Object_140690690_2*)(&pArg1->a4A4[(long long)pArg1->n1446]))->n00, (char*)(&pArg1->a4A4[(long long)pArg1->n1446]) - ((long long)nLocal2 << 2), (long long)(999 - pArg1->n1446) << 2);
            int nLocal3 = pArg1->n1442;
            for (; nLocal3 < nLocal1; ++nLocal3)
            {
                if (((Object_140690690_1*)pArg1)[nLocal3].n08 >= 0)
                {
                    ((Object_140690690_1*)pArg1)[nLocal3].n08 += (short)(*(unsigned short*)((char*)&nLocal2 + 0));
                }
            }
        }
        memcpy(&((Object_140690690_4*)(&pArg1->a0C[(long long)pArg1->n1442]))->n00, &((Object_140690690_1*)pArg1)[(long long)pArg1->n1442], (long long)(99 - pArg1->n1442) * 12);
        ++pArg1->n1442;
    }
}
