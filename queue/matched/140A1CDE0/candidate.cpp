// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1CDE0;
struct Object_140A1CDE0_1;
struct Object_140A1CDE0_2;
struct Object_140A1CDE0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140A1CDE0_1
{
    Object_140A1CDE0* p00;                  // 0x00
    Object_140A1CDE0_2** p08;               // 0x08
};
struct Object_140A1CDE0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

extern char g_000000014999DB78[];   // 0x000000014999DB78
void sub_0000000140A11470(void*, void*, void*, void*);   // 0x0000000140A11470

// 0x0000000140A1CDE0
void sub_0000000140A1CDE0(Object_140A1CDE0_1* pArg1, ...)
{
    sub_0000000140A11470(g_000000014999DB78, (void*)"Duplicate or collision found for desecrated zone id. Skipping.", &pArg1->p00->n04, &(*pArg1->p08)->n04);
}
