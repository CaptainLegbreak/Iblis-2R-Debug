// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432414D0;
struct Object_1432414D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432414D0
void sub_00000001432414D0(Object_1432414D0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    do
    {
    } while (0);
    pArg1->p18 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p38);
        pArg1->p38 = nullptr;
    } while (0);
}
