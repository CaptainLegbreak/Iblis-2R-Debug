// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C18B0;
struct Object_1433C18B0_1;
struct Object_1433C18B0_2;
struct Object_1433C18B0_2
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1433C18B0_1
{
    char _unk0x00[0x30];
    Object_1433C18B0_2* p30;                // 0x30
};
struct Object_1433C18B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001432D0F30(void*, void*, void*);   // 0x00000001432D0F30

// 0x00000001433C18B0
void sub_00000001433C18B0(Object_1433C18B0_1* pArg1, Object_1433C18B0* pArg2, void* pArg3)
{
    Object_1433C18B0* pLocal1 = pArg2;
    sub_00000001432D0F30(pArg1->p30->p20, &pLocal1->n10, pArg3);
}
