// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142972D80;
struct Object_142972D80_1;
struct Object_142972D80_2;
struct Object_142972D80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xDED];
    short nDFE;                         // 0xDFE
    char _unk0xE00[0x4];
    int nE04;                           // 0xE04
};
struct Object_142972D80_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_142972D80_2
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142972D80
void* sub_0000000142972D80(Object_142972D80* pArg1)
{
    if (pArg1->nDFE > 0)
    {
        if (((Object_142972D80_1*)pArg1)[0].n0C >= 0)
        {
            int nLocal1 = ((Object_142972D80_1*)pArg1)[0].n04;
            pArg1->nE04 -= nLocal1;
            memcpy(&((Object_142972D80_2*)((char*)pArg1 + 1584))->n00, (char*)pArg1 + 1584 + (long long)nLocal1 * 2, (long long)pArg1->nE04 << 1);
            int nLocal2 = 0;
            for (; nLocal2 < pArg1->nDFE; ++nLocal2)
            {
                if (((Object_142972D80_1*)pArg1)[nLocal2].n0C >= 0)
                {
                    ((Object_142972D80_1*)pArg1)[nLocal2].n0C -= nLocal1;
                }
            }
        }
        --pArg1->nDFE;
        return memcpy(&pArg1->n00, &pArg1->n10, (long long)pArg1->nDFE * 16);
    }
}
