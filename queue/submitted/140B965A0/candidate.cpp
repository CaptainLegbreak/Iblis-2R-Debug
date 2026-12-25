// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B965A0;
struct Object_140B965A0
{
    void* _unk0x00[2];
};

void* sub_0000000140B9F000(void*, void*);   // 0x0000000140B9F000
void* sub_0000000140BA1230(void*);   // 0x0000000140BA1230
void sub_0000000140BA31A0(void*);   // 0x0000000140BA31A0

// 0x0000000140B965A0
void* sub_0000000140B965A0(void* pArg1, int nArg2)
{
    Object_140B965A0 tLocal1;
    sub_0000000140B9F000(pArg1, sub_0000000140BA1230(&tLocal1));
    sub_0000000140BA31A0(&tLocal1);
    return pArg1;
}
