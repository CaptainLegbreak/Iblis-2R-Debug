// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404CE0A0;
struct Object_1404CE0A0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_00000001404CDFE0(void*);   // 0x00000001404CDFE0

// 0x00000001404CE0A0
void sub_00000001404CE0A0(Object_1404CE0A0* pArg1, void* pArg2)
{
    sub_00000001404CDFE0(pArg1);
    pArg1->p30 = pArg2;
}
