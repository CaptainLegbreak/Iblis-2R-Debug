// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1451D5F50;
struct Object_1451D5F50_1;
struct Object_1451D5F50_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1451D5F50
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x28];
    unsigned char nD9;                      // 0xD9
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

// 0x00000001451D5F50
int sub_00000001451D5F50(Object_1451D5F50* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->nD9)
    {
        Object_1451D5F50_1* pLocal1 = (Object_1451D5F50_1*)((Object_14517BF50*)(&pArg1->nB0))->operator->();
        pLocal1->Slot2(pArg2, pArg3);
        return (int)pArg3;
    }
    return -1;
}
