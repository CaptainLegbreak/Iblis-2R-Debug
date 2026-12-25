// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197B160;
struct Object_14197B160_1;
struct Object_14197B160_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*, void*);
};
struct Object_14197B160
{
    char _unk0x00[0x20];
};

int sub_00000001404E7DE0(void*, void*, ...);   // 0x00000001404E7DE0
void* sub_0000000141983FA0();   // 0x0000000141983FA0

// 0x000000014197B160
bool sub_000000014197B160(int nArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    Object_14197B160 tLocal2;
    sub_00000001404E7DE0(&tLocal2, (void*)"%d", nArg2);
    Object_14197B160_1* pLocal3 = (Object_14197B160_1*)sub_0000000141983FA0();
    pLocal3->Slot6(&tLocal2, &bLocal1);
    return bLocal1;
}
