// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA3E50;
struct Object_140EA3E50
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

// 0x0000000140EA3E50
void sub_0000000140EA3E50(void* pArg1, Object_140EA3E50* pArg2)
{
    short nLocal1 = pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    switch (nLocal1)
    {
    case 199:
        if (nLocal2 == 204 || nLocal2 == 203)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 200:
        if (nLocal2 == 231 || nLocal2 == 230)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 210:
        if (nLocal2 == 242 || nLocal2 == 241)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 178:
        if (nLocal2 == 264 || nLocal2 == 263)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 177:
        if (nLocal2 == 286 || nLocal2 == 285)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 198:
        if (nLocal2 == 190)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 175:
        if (nLocal2 == 215)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 202:
        if (nLocal2 == 274)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
    }
}
