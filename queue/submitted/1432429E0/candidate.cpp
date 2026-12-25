// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432429E0;
struct Object_1432429E0
{
    long long n00;                          // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    long long* p28;                         // 0x28
};

// 0x00000001432429E0
void sub_00000001432429E0(Object_1432429E0* pArg1, long long nArg2)
{
    long long nLocal1 = pArg1->n00 - nArg2;
    long long* pLocal2 = pArg1->p28;
    for (long long* pLocal3 = &pLocal2[pArg1->n1C]; pLocal2 < pLocal3; ++pLocal2)
    {
        if (pLocal2[0] != 0)
            pLocal2[0] += nLocal1;
    }
}
