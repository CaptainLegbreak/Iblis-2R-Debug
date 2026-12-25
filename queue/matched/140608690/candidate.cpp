// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140608690;
struct Object_140608690_1;
struct Object_140608690_1
{
    char _unk0x00[0x10];
};
struct Object_140608690
{
    void* _unk0x00[2];
};

void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_00000001403542D0(void*, void*);   // 0x00000001403542D0
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_0000000140608730(void*, void*);   // 0x0000000140608730

// 0x0000000140608690
void* sub_0000000140608690(void* pArg1, void* pArg2)
{
    Object_140608690 tLocal1;
    Object_140608690* pLocal2 = &tLocal1;
    Object_140608690_1 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140350EC0(pLocal2, pArg2));
    void* pLocal4 = sub_0000000140608730(pArg1, &tLocal3);
    sub_0000000140355DA0(&tLocal3);
    return pLocal4;
}
