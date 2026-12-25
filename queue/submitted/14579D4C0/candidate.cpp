// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14579D4C0;
struct Object_14579D4C0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4B];
    unsigned char nA4;                      // 0xA4
};

bool sub_000000014579D830(void*, int);   // 0x000000014579D830
bool sub_000000014579D980(void*, void*);   // 0x000000014579D980
bool sub_000000014579DB20(void*, void*);   // 0x000000014579DB20
bool sub_000000014579E650(void*);   // 0x000000014579E650

// 0x000000014579D4C0
bool sub_000000014579D4C0(void* pArg1, Object_14579D4C0* pArg2)
{
    if (sub_000000014579E650(&pArg2->n58))
        return true;
    bool bLocal1 = pArg2->n28 == 413 && sub_000000014579D980(pArg1, &pArg2->n58);
    bool bLocal2 = pArg2->n28 == 413 && sub_000000014579DB20(pArg1, &pArg2->n58);
    return bLocal1 || bLocal2 || pArg2->n28 < 100 && !pArg2->nA4 || sub_000000014579D830(pArg1, pArg2->n28);
}
