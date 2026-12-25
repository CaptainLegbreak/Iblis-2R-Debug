// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530B5E0;
struct Object_14530B5E0_1;
struct Object_14530B5E0_1
{
    void* _unk0x00[4];
};
struct Object_14530B5E0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};

void Trap();   // 0x00000001450398C0
void sub_000000014530B6B0(void*, void*, unsigned char);   // 0x000000014530B6B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145A41B30(void*, int);   // 0x0000000145A41B30
void sub_0000000145A42340(void*);   // 0x0000000145A42340
void* sub_0000000145A424A0(void*, void*);   // 0x0000000145A424A0

// 0x000000014530B5E0
void sub_000000014530B5E0(Object_14530B5E0* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!pArg1->Slot4())
        Trap();
    Object_14530B5E0_1 tLocal1;
    sub_0000000145A424A0(pArg2, sub_0000000145A41B30(&tLocal1, 7));
    sub_0000000145A42340(&tLocal1);
    sub_000000014530B6B0(pArg1, pArg2, nArg3);
}
