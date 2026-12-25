// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F343A0;
struct Object_140F343A0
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

// 0x0000000140F343A0
void sub_0000000140F343A0(void* pArg1, Object_140F343A0* pArg2)
{
    short nLocal1 = pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    switch (nLocal1)
    {
    case 254:
        if (nLocal2 == 502 || nLocal2 == 501)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 264:
        if (nLocal2 == 479 || nLocal2 == 478)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 252:
        if (nLocal2 == 491 || nLocal2 == 490)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 255:
        if (nLocal2 == 515 || nLocal2 == 514)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 297:
        if (nLocal2 == 453)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
        break;
    case 245:
        if (nLocal2 == 458)
            sub_0000000140E08B50(pArg2->p18, pArg2->p00, nLocal1);
    }
}
