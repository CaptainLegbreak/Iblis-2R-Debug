// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F835C0;
struct Object_140F835C0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_0000000140F83400(void*, void*);   // 0x0000000140F83400

// 0x0000000140F835C0
void sub_0000000140F835C0(void* pArg1, Object_140F835C0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140F83400(pLocal1, &pArg2->n40);
}
