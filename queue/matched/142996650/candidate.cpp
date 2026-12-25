// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142996650;
struct Object_142996650
{
    char _unk0x00[0x1C0];
    float f1C0;                             // 0x1C0
    char _unk0x1C4[0x24];
    unsigned char n1E8;                     // 0x1E8
};

void* sub_000000014298C300();   // 0x000000014298C300
bool sub_000000014298D930(void*);   // 0x000000014298D930
void* sub_00000001429C6220(void*);   // 0x00000001429C6220
void sub_00000001429C7610(void*);   // 0x00000001429C7610

// 0x0000000142996650
void sub_0000000142996650()
{
    Object_142996650* pLocal1 = (Object_142996650*)sub_000000014298C300();
    sub_00000001429C7610(&pLocal1->n1E8);
    pLocal1->f1C0 = sub_000000014298D930(&pLocal1->n1E8) ? -1.0f : *(float*)sub_00000001429C6220(&pLocal1->n1E8);
}
