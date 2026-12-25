// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D86A0;
struct Object_1449D86A0_1;
struct Object_1449D86A0_1
{
    void* _unk0x00[5];
};
struct Object_1449D86A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void sub_0000000144991430(void*, void*, void*, void*);   // 0x0000000144991430

// 0x00000001449D86A0
void sub_00000001449D86A0(Object_1449D86A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    Object_1449D86A0_1 tLocal2;
    Object_1449D86A0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000140C8B2D0(pLocal3, &pArg1->n08);
    sub_0000000144991430(pLocal1, pArg2, pArg3, pLocal4);
}
