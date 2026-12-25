// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A15390;
struct Object_144A15390
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000143D79430(void*);   // 0x0000000143D79430
void* sub_0000000144A15690(void*, void*);   // 0x0000000144A15690
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144A15390
void* sub_0000000144A15390(Object_144A15390* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144A15690(pArg1, pArg2);
    if (pLocal1 != sub_0000000143D79430(&pArg1->nB0))
        return pLocal1;
    return nullptr;
}
