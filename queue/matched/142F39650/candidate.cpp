// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F39650;
struct Object_142F39650
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_0000000142F3A870(void*);   // 0x0000000142F3A870
void* sub_0000000142F3C020(void*);   // 0x0000000142F3C020
void sub_0000000142F3D630(void*, void*);   // 0x0000000142F3D630
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F39650
void sub_0000000142F39650(Object_142F39650* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142F3A870(&pArg1->n00) == pArg1->p18)
        sub_0000000142F3D630(pArg1, *(void**)sub_0000000142F3C020(&pArg2));
}
