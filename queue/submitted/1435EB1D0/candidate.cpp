// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EB1D0;
struct Object_1435EB1D0_1;
struct Object_1435EB1D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFD];
    unsigned char nFE;                  // 0xFE
    char nFF;                           // 0xFF
};
struct Object_1435EB1D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFD];
    unsigned char nFE;                  // 0xFE
    char nFF;                           // 0xFF
};

bool sub_00000001435EC210(void*, void*, void*);   // 0x00000001435EC210

// 0x00000001435EB1D0
bool sub_00000001435EB1D0(Object_1435EB1D0* pArg1, Object_1435EB1D0_1* pArg2)
{
    if (pArg1->nFE != pArg2->nFE || pArg1->nFF != pArg2->nFF)
    {
        return false;
    }
    return sub_00000001435EC210(&pArg1->n00, &pArg2->n00, (void*)(unsigned long long)(unsigned int)pArg1->nFE);
}
