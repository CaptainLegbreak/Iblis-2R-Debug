// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E05D30;
struct Object_143E05D30
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_00000001405D48D0(void*);   // 0x00000001405D48D0
void* sub_00000001405D8EA0(void*, void*);   // 0x00000001405D8EA0

// 0x0000000143E05D30
void* sub_0000000143E05D30(Object_143E05D30* pArg1, void* pArg2, void* pArg3, unsigned char* pArg4)
{
    Object_143E05D30* pLocal1 = pArg1;
    sub_00000001405D8EA0(pLocal1, sub_00000001405D48D0(pArg2));
    pArg1->p10 = pArg3;
    pArg1->n18 = *pArg4;
    return pArg1;
}
