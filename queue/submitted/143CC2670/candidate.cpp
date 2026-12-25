// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2670;
struct Object_143CC2670
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143CBB5C0(void*, void*);   // 0x0000000143CBB5C0
void* sub_0000000143CC2A80(void*);   // 0x0000000143CC2A80

// 0x0000000143CC2670
void* sub_0000000143CC2670(Object_143CC2670* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)144, pArg2);
    void* pLocal2 = sub_0000000143CC2A80(&pArg1->n08);
    return sub_0000000143CBB5C0(pLocal1, pLocal2);
}
