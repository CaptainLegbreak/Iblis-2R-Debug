// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A3480;
struct Object_1415A3480
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
};

void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460

// 0x00000001415A3480
void sub_00000001415A3480(Object_1415A3480* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n570;
    sub_00000001415D8460(pLocal1, pArg2);
}
