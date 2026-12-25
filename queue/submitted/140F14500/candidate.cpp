// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F14500;
struct Object_140F14500
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};

void sub_0000000140E08B50(void*, void*, unsigned short);   // 0x0000000140E08B50

// 0x0000000140F14500
void sub_0000000140F14500(void* pArg1, Object_140F14500* pArg2)
{
    short nLocal1 = pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    switch (nLocal1)
    {
    case 148:
        if (nLocal2 == 11 || nLocal2 == 12)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 147:
        if (nLocal2 == 45 || nLocal2 == 46)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 154:
        if (nLocal2 == 36 || nLocal2 == 37)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 150:
        if (nLocal2 == 24 || nLocal2 == 25)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
    }
}
