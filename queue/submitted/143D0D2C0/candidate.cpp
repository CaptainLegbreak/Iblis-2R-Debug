// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0D2C0;
struct Object_143D0D2C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    unsigned char n100;                     // 0x100
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014162A110(void*);   // 0x000000014162A110
void* sub_0000000143C691A0(void*, void*);   // 0x0000000143C691A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D0D2C0
void* sub_0000000143D0D2C0(Object_143D0D2C0* pArg1, void* pArg2)
{
    pArg1->n100 = 1;
    void* pLocal1 = sub_0000000140335550((void*)256, &pArg1->n00);
    void* pLocal2 = sub_000000014162A110(pArg2);
    sub_0000000143C691A0(pLocal1, pLocal2);
    return pArg1;
}
