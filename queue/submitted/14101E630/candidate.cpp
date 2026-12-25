// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E630;
struct Object_14101E630
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
};

void sub_000000014101E520(void*);   // 0x000000014101E520

// 0x000000014101E630
void sub_000000014101E630(Object_14101E630* pArg1)
{
    sub_000000014101E520(&pArg1->n140);
}
