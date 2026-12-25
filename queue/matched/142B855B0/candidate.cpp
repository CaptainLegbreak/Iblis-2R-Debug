// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B855B0;
struct Object_142D77400;
struct Object_142B855B0
{
    char _unk0x00[0x8E7C];
    int n8E7C;                              // 0x8E7C
};

void* sub_000000014038F960();   // 0x000000014038F960
void sub_0000000142D77400(Object_142D77400*, int);   // 0x0000000142D77400

// 0x0000000142B855B0
void sub_0000000142B855B0(Object_142B855B0* pArg1, unsigned char nArg2)
{
    int nLocal1 = nArg2;
    if (pArg1->n8E7C != nLocal1)
    {
        pArg1->n8E7C = nLocal1;
        int nLocal2 = 5;
        void* pLocal3 = sub_000000014038F960();
        sub_0000000142D77400((Object_142D77400*)pLocal3, nLocal2 - nArg2);
    }
}
