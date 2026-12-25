// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142996440;
struct Object_142996440
{
    char _unk0x00[0x1BC];
    float f1BC;                             // 0x1BC
    char _unk0x1C0[0x18];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0xA7];
    float f280;                             // 0x280
};

void* sub_000000014298C300();   // 0x000000014298C300
bool sub_000000014298D930(void*);   // 0x000000014298D930
void* sub_00000001429C6220(void*);   // 0x00000001429C6220
void sub_00000001429C7610(void*);   // 0x00000001429C7610

// 0x0000000142996440
void sub_0000000142996440()
{
    Object_142996440* pLocal1 = (Object_142996440*)sub_000000014298C300();
    sub_00000001429C7610(&pLocal1->n1D8);
    pLocal1->f1BC = sub_000000014298D930(&pLocal1->n1D8) ? pLocal1->f280 : *(float*)sub_00000001429C6220(&pLocal1->n1D8);
}
