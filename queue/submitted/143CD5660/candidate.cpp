// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5660;
struct Object_143CD5660
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000143CD5DE0(void*, void*);   // 0x0000000143CD5DE0
// iblis: differs its result is used here

// 0x0000000143CD5660
void* sub_0000000143CD5660(Object_143CD5660* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_143CD5660* pLocal1 = pArg1;
    sub_0000000143CD5DE0(pLocal1, pArg3);
    pArg1->p18 = nullptr;
    return pArg1;
}
