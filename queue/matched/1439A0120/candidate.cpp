// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A0120;
struct Object_1439A0120
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x00000001439A0120
void sub_00000001439A0120(Object_1439A0120* pArg1)
{
    void* pLocal1 = pArg1->p10;
    sub_00000001437D56D0(pLocal1);
}
