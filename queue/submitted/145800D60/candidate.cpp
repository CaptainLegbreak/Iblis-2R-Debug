// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145800D60;
struct Object_145800D60_1;
struct Object_145800D60_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_145800D60
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000145800C10(void*, void*);   // 0x0000000145800C10
void* sub_00000001458019F0(void*);   // 0x00000001458019F0

// 0x0000000145800D60
void* sub_0000000145800D60(Object_145800D60* pArg1, Object_145800D60_1* pArg2)
{
    sub_0000000145800C10(pArg1, sub_00000001458019F0(pArg2));
    void* pLocal1 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal1, sub_00000001403BE2C0(pArg2->p10));
    return pArg1;
}
