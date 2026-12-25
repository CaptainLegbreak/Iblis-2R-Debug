// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1C990;
struct Object_144B1C990_1;
struct Object_144B1C990_1
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_144B1C990
{
    void* _unk0x00[2];
};

void* sub_0000000144B1CAF0(void*, void*);   // 0x0000000144B1CAF0
bool sub_0000000144B1D660(void*);   // 0x0000000144B1D660
// iblis: differs its result is used here
bool sub_0000000144B1D8D0(void*);   // 0x0000000144B1D8D0
void* sub_0000000144B1D910(void*);   // 0x0000000144B1D910

// 0x0000000144B1C990
bool sub_0000000144B1C990(void* pArg1)
{
    Object_144B1C990 tLocal1;
    sub_0000000144B1CAF0(&tLocal1, pArg1);
    if (sub_0000000144B1D8D0(&tLocal1))
    {
        Object_144B1C990_1* pLocal2 = (Object_144B1C990_1*)sub_0000000144B1D910(&tLocal1);
        bool bLocal3 = pLocal2->Slot1();
        sub_0000000144B1D660(&tLocal1);
        return bLocal3;
    }
    else
    {
        bool bLocal4 = false;
        sub_0000000144B1D660(&tLocal1);
        return bLocal4;
    }
    return sub_0000000144B1D660(&tLocal1);
}
