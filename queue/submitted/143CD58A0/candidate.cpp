// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD58A0;
struct Object_143CD58A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143CD5980(void*, void*, void*, void*);   // 0x0000000143CD5980
void* sub_0000000143CD5DE0(void*, void*);   // 0x0000000143CD5DE0
// iblis: differs its result is used here

// 0x0000000143CD58A0
void* sub_0000000143CD58A0(Object_143CD58A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143CD5980(pArg1, pArg3, pArg4, pArg5);
    void* pLocal1 = &pArg1->n10;
    sub_0000000143CD5DE0(pLocal1, pArg2);
    return pArg1;
}
