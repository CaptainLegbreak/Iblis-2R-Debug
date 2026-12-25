// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C67AC0;
struct Object_143C67AC0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000143180860(void*, void*);   // 0x0000000143180860

// 0x0000000143C67AC0
void* sub_0000000143C67AC0(Object_143C67AC0* pArg1, void* pArg2)
{
    return sub_0000000143180860(&pArg1->nB0, pArg2);
}
