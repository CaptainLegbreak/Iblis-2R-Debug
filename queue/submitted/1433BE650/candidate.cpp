// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433BE650;
struct Object_1433BE650_1;
struct Object_1433BE650_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1433BE650
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001432D3840(void*, void*);   // 0x00000001432D3840

// 0x00000001433BE650
void sub_00000001433BE650(Object_1433BE650_1* pArg1, Object_1433BE650* pArg2)
{
    Object_1433BE650* pLocal1 = pArg2;
    sub_00000001432D3840(pArg1->p20, &pLocal1->n10);
}
