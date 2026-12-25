// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E95B0;
struct Object_1406E95B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_00000001406D5040(void*);   // 0x00000001406D5040

// 0x00000001406E95B0
void* sub_00000001406E95B0(Object_1406E95B0* pArg1)
{
    return sub_00000001406D5040(pArg1->p10);
}
