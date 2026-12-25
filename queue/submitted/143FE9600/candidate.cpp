// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE9600;
struct Object_143FE9600
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143FE58B0(void*, void*);   // 0x0000000143FE58B0
void* sub_0000000143FE9720(void*);   // 0x0000000143FE9720

// 0x0000000143FE9600
void* sub_0000000143FE9600(Object_143FE9600* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)184, pArg2);
    void* pLocal2 = sub_0000000143FE9720(&pArg1->n08);
    return sub_0000000143FE58B0(pLocal1, pLocal2);
}
