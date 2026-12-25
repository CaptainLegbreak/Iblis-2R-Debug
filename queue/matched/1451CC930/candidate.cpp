// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451CC930;
struct Object_1451CC930
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
};

void sub_00000001451CC770(void*);   // 0x00000001451CC770

// 0x00000001451CC930
void sub_00000001451CC930(Object_1451CC930* pArg1, unsigned char nArg2)
{
    sub_00000001451CC770(pArg1);
    pArg1->n54 = nArg2;
}
