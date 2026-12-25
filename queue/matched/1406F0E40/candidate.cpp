// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406F0E40;
struct Object_1406F0E40_1;
struct Object_1406F0E40_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1406F0E40
{
    void* _unk0x00[6];
};

void* sub_00000001404448D0(void*, void*, void*);   // 0x00000001404448D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406F14F0(void*, unsigned char);   // 0x00000001406F14F0

// 0x00000001406F0E40
void* sub_00000001406F0E40(void** pArg1)
{
    Object_1406F0E40 tLocal1;
    Object_1406F0E40* pLocal2 = &tLocal1;
    Object_1406F0E40_1 tLocal3 = {};
    sub_00000001404448D0(pArg1, (void*)"Data Sharing Opt In", sub_00000001406F14F0(pLocal2, tLocal3.n00));
    *pArg1 = (void*)"[<";
    return pArg1;
}
