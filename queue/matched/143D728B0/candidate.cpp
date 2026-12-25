// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D728B0;
struct Object_143D728B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D57330(void*, void*);   // 0x0000000143D57330
void* sub_0000000143D73980(void*);   // 0x0000000143D73980

// 0x0000000143D728B0
void* sub_0000000143D728B0(Object_143D728B0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)120, pArg2);
    void* pLocal2 = sub_0000000143D73980(&pArg1->n08);
    return sub_0000000143D57330(pLocal1, pLocal2);
}
