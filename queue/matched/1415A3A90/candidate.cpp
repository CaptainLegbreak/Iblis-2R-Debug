// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A3A90;
struct Object_1415A3A90_1;
struct Object_1415A3A90_2;
struct Object_1415A3BB0;
struct Object_1415A3A90_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1415A3A90_1
{
    char _unk0x00[0x20];
    void** p20;                             // 0x20
};
struct Object_1415A3A90
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1415A3A90_1** p10;               // 0x10
    Object_1415A3A90_1** p18;               // 0x18
    unsigned char n20;                      // 0x20
};

int sub_00000001415A3BB0(Object_1415A3BB0*);   // 0x00000001415A3BB0
extern "C" __declspec(dllimport) void* DecodePointer(void*);

// 0x00000001415A3A90
void sub_00000001415A3A90(Object_1415A3A90* pArg1)
{
    if (pArg1->n00 == 0)
        return;
    for (Object_1415A3A90_1** pLocal1 = pArg1->p10; pLocal1 < pArg1->p18; ++pLocal1)
    {
        if (*pLocal1)
        {
            void** pLocal2 = (*pLocal1)->p20;
            if (*pLocal2)
            {
                Object_1415A3A90_2* pLocal3 = (Object_1415A3A90_2*)DecodePointer(*pLocal2);
                pLocal3->Slot2();
                *pLocal2 = nullptr;
            }
        }
    }
    sub_00000001415A3BB0((Object_1415A3BB0*)(&pArg1->n20));
    pArg1->n00 = 0;
}
