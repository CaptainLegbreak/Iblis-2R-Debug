// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332BE70;
struct Object_14332BE70
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000143307FF0(void*, int);   // 0x0000000143307FF0

// 0x000000014332BE70
void sub_000000014332BE70(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14332BE70* pLocal1 = (Object_14332BE70*)sub_0000000143307FF0((char*)pArg1 - 32, 6);
    pLocal1->p10 = pArg2;
    pLocal1->p18 = pArg3;
}
