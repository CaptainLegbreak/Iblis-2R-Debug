// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439298F0;
struct Object_1439298F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void sub_0000000143929610(void*);   // 0x0000000143929610
void sub_000000014392B2A0(void*, void*, void*);   // 0x000000014392B2A0

// 0x00000001439298F0
void sub_00000001439298F0(void* pArg1, Object_1439298F0* pArg2)
{
    sub_0000000143929610(&pArg2->n00);
    sub_0000000143929610(&pArg2->n08);
    sub_000000014392B2A0(pArg1, pArg2, (void*)1);
}
