// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C8000;
struct Object_1432C8000_1;
struct Object_1432C8680_1;
struct Object_1432C8000_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, void*);
};
struct Object_1432C8000
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001432C8560(void*, unsigned char);   // 0x00000001432C8560
void* sub_00000001432C8680(Object_1432C8680_1*, void*, unsigned char);   // 0x00000001432C8680
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001432CB870(void*, void*, unsigned char);   // 0x00000001432CB870
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432C8000
void* sub_00000001432C8000(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = pArg2;
    Object_1432C8000* pLocal2 = (Object_1432C8000*)sub_00000001432C8680((Object_1432C8680_1*)pArg1, pLocal1, nArg3);
    if (!pLocal2)
    {
        pLocal2 = (Object_1432C8000*)sub_00000001432CB870(pArg1, pLocal1, nArg3);
        Object_1432C8000_1* pLocal3 = (Object_1432C8000_1*)sub_00000001432C8560(pArg1, nArg3);
        if (pLocal3)
            pLocal3->Slot4(pLocal1, pLocal2);
    }
    return &pLocal2->n10;
}
