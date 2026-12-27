// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C5080;
struct Object_1432C5080_1;
struct Object_1432C5080_2;
struct Object_1432C5080_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1432C5080_1
{
    Object_1432C5080_1* p00;                // 0x00
};
struct Object_1432C5080
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    Object_1432C5080_2* p30;                // 0x30
    char _unk0x38[0x10];
    Object_1432C5080_1* p48;                // 0x48
};

extern char g_0000000148196FB0[];   // 0x0000000148196FB0
void sub_00000001432C6070(void*);   // 0x00000001432C6070
// iblis: differs the types here are placeholders, and the code is the same
namespace LibAlloc {
void PrintHeapInfo(void*, int);   // 0x00000001432C60F0
// iblis: differs this caller does not show the class behind the pointer
}
void sub_00000001437954A0(void*);   // 0x00000001437954A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432C5080
void sub_00000001432C5080(Object_1432C5080* pArg1)
{
    pArg1->p00 = g_0000000148196FB0;
    sub_00000001432C6070(pArg1);
    LibAlloc::PrintHeapInfo(pArg1, 4);
    while (pArg1->p48)
    {
        Object_1432C5080_1* pLocal1 = pArg1->p48->p00;
        pArg1->p30->Slot4(pArg1->p48);
        pArg1->p48 = pLocal1;
    }
    sub_00000001437954A0(&pArg1->n08);
}
