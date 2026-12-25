// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140690510;
struct Object_140690510_1;
struct Object_140690510_2;
struct Object_140690510
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x1433];
    short n1440;                        // 0x1440
    char _unk0x1442[0x2];
    short n1444;                        // 0x1444
};
struct Object_140690510_1
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
    char _unk0x06[0x2];
    short n08;                          // 0x08
    char _unk0x0A[0x2];
};
struct Object_140690510_2
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140690510
void sub_0000000140690510(Object_140690510* pArg1)
{
    if (pArg1->n1440 > 0)
    {
        if (((Object_140690510_1*)pArg1)[0].n08 >= 0)
        {
            int nLocal1 = ((Object_140690510_1*)pArg1)[0].n04;
            pArg1->n1444 = (short)(pArg1->n1444 - (short)(*(unsigned short*)((char*)&nLocal1 + 0)));
            memcpy(&((Object_140690510_2*)((char*)pArg1 + 1188))->n00, (char*)pArg1 + 1188 + (long long)nLocal1 * 4, (long long)pArg1->n1444 << 2);
            int nLocal2 = 0;
            for (; nLocal2 < pArg1->n1440; ++nLocal2)
            {
                if (((Object_140690510_1*)pArg1)[nLocal2].n08 >= 0)
                {
                    ((Object_140690510_1*)pArg1)[nLocal2].n08 = (short)(((Object_140690510_1*)pArg1)[nLocal2].n08 - (short)(*(unsigned short*)((char*)&nLocal1 + 0)));
                }
            }
        }
        --pArg1->n1440;
        memcpy(&pArg1->n00, &pArg1->n0C, (long long)pArg1->n1440 * 12);
    }
}
