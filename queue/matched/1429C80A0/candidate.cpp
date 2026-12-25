// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C80A0;
struct Object_1429C80A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_00000001429C70D0(void*, void*, void*);   // 0x00000001429C70D0
void sub_00000001429C7CE0(void*, void*);   // 0x00000001429C7CE0

// 0x00000001429C80A0
void sub_00000001429C80A0(Object_1429C80A0* pArg1, void* pArg2)
{
    if (pArg1->n00 == 0)
    {
        sub_00000001429C7CE0(pArg1, pArg2);
        return;
    }
    sub_00000001429C70D0(pArg1, pArg1->p08, pArg2);
}
