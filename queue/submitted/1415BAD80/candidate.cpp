// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415BAD80;
struct Object_1415BAD80
{
    char _unk0x00[0xBA300];
    unsigned char nBA300;                   // 0xBA300
    char _unk0xBA301[0x976F];
    unsigned char nC3A70;                   // 0xC3A70
};

void sub_00000001406C2E80(void*);   // 0x00000001406C2E80
void sub_00000001415C5590(void*);   // 0x00000001415C5590

// 0x00000001415BAD80
void sub_00000001415BAD80(Object_1415BAD80* pArg1)
{
    sub_00000001406C2E80(&pArg1->nBA300);
    sub_00000001415C5590(&pArg1->nC3A70);
}
