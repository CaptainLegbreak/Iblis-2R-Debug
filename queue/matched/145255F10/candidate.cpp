// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145255F10;
struct Object_145255F10_1;
struct Object_145255F10_2;
struct Object_145255F10_3;
struct Object_145255F10_4;
struct Object_145255F10_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, int, void*, void*);
    virtual void Slot6(void*);
};
struct Object_145255F10_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_145255F10_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(short);
};
struct Object_145255F10_1
{
    char _unk0x00[0x40];
    Object_145255F10_2* p40;                // 0x40
    char _unk0x48[0x1C8];
    Object_145255F10_4 t210;                // 0x210
    char _unk0x218[0xF0];
    void* p308;                             // 0x308
};
struct Object_145255F10
{
    Object_145255F10_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000145250510(void*);   // 0x0000000145250510

// 0x0000000145255F10
void sub_0000000145255F10(Object_145255F10* pArg1, unsigned short nArg2, unsigned char nArg3, void* pArg4)
{
    pArg1->p00->p40->Slot2(nArg2);
    Object_145255F10_3* pLocal1 = (Object_145255F10_3*)sub_0000000145250510(pArg4);
    pLocal1->Slot3();
    if (nArg3)
        (&pArg1->p00->t210)->Slot5(pArg1->p08, 1, (void*)"Games will not be proxied", (void*)"Proxy.NotRequired");
    else
        (&pArg1->p00->t210)->Slot5(pArg1->p08, 3, (void*)"Games will be proxied", (void*)"Proxy.Required");
    pArg1->p00->p308 = nullptr;
    (&pArg1->p00->t210)->Slot6(pArg1->p08);
}
