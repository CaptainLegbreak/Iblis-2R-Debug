// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144806940;
struct Object_144806940
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000144806BE0(void*);   // 0x0000000144806BE0
void sub_000000014480E010(void*);   // 0x000000014480E010

// 0x0000000144806940
void sub_0000000144806940(Object_144806940* pArg1)
{
    sub_0000000144806BE0(pArg1);
    sub_000000014480E010(&pArg1->n28);
}
