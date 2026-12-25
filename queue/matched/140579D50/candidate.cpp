// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140579D50;
struct Registry_1409A3300;
struct Object_140579D50
{
    char _unk0x00[0x2];
    unsigned char an02[1];                  // 0x02
    char _unk0x03[0x12B];
    unsigned short n12E;                    // 0x12E
    char _unk0x130[0x4];
    int n134;                               // 0x134
};

void sub_000000014057A770(Registry_1409A3300*, void*);   // 0x000000014057A770

// 0x0000000140579D50
void sub_0000000140579D50(Object_140579D50* pArg1, void* pArg2, unsigned short nArg3)
{
    sub_000000014057A770((Registry_1409A3300*)pArg1->an02, pArg2);
    pArg1->an02[299] = 0;
    pArg1->n12E = nArg3;
    pArg1->n134 = 3;
}
