// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A9070;
struct Object_1419A9070_1;
struct Object_1419A9070_2;
struct Object_1419A9070_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(void*, void*, void*, int, void*);
};
struct Object_1419A9070_1
{
    char _unk0x00[0x10];
};
struct Object_1419A9070
{
    char _unk0x00[0x10];
};

// 0x00000001419A9070
void* sub_00000001419A9070(Object_1419A9070_1* pArg1, Object_1419A9070_2* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_1419A9070 tLocal1;
    *pArg1 = *(Object_1419A9070_1*)pArg2->Slot2(&tLocal1, pArg3, pArg4, nArg5, pArg6);
    return pArg1;
}
