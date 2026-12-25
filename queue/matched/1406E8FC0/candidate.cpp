// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E8FC0;
struct Object_1406E8FC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_00000001406D4C50(void*);   // 0x00000001406D4C50

// 0x00000001406E8FC0
void sub_00000001406E8FC0(Object_1406E8FC0* pArg1, void* pArg2)
{
    pArg1->p10 = sub_00000001406D4C50(pArg2);
}
