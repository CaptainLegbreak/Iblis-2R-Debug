// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B7D4D0;
struct Object_142B7D530;
struct Object_142B7D4D0
{
    char _unk0x00[0x2E40];
    void* p2E40;                            // 0x2E40
};

void sub_0000000142B7D530(Object_142B7D530*);   // 0x0000000142B7D530
void sub_0000000142E714F0(void*);   // 0x0000000142E714F0

// 0x0000000142B7D4D0
void sub_0000000142B7D4D0(Object_142B7D4D0* pArg1)
{
    sub_0000000142E714F0(pArg1->p2E40);
    sub_0000000142B7D530((Object_142B7D530*)pArg1);
}
