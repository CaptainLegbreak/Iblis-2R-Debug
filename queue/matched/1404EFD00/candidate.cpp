// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404EFD00;
struct Object_1404EFD00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001404EDB40(void*, void*, void*);   // 0x00000001404EDB40

// 0x00000001404EFD00
void* sub_00000001404EFD00(Object_1404EFD00* pArg1, void* pArg2)
{
    sub_00000001404EDB40(pArg2, pArg1, pArg1->p08);
    return pArg2;
}
