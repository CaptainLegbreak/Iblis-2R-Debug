// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406999D0;
struct Object_1406999D0
{
    char _unk0x00[0x818];
    unsigned char n818;                     // 0x818
};

void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460

// 0x00000001406999D0
void sub_00000001406999D0(Object_1406999D0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n818;
    sub_00000001415D8460(pLocal1, pArg2);
}
