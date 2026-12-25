// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E7F10;
struct Object_1452E7F10_1;
struct Object_1452E7F10_1
{
    void* _unk0x00[7];
};
struct Object_1452E7F10
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void sub_00000001452E63A0(void*, void*, void*, void*);   // 0x00000001452E63A0

// 0x00000001452E7F10
float sub_00000001452E7F10(Object_1452E7F10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p08;
    Object_1452E7F10_1 tLocal2;
    Object_1452E7F10_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000145157200(pLocal3, pArg2);
    sub_00000001452E63A0(pLocal1, pLocal4, pArg3, pArg4);
    return sub_0000000145157E50(pArg2);
}
