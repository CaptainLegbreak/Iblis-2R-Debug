// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AAA50;
struct Object_1439AAA50_1;
struct Object_1439AAA50_2;
struct Object_1439AAA50_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_1439AAA50_1
{
    char _unk0x00[0x1C8];
    Object_1439AAA50_2* p1C8;               // 0x1C8
};
struct Object_1439AAA50
{
    char _unk0x00[0x8];
    Object_1439AAA50_1* p08;                // 0x08
};

void* sub_0000000143858EC0(void*);   // 0x0000000143858EC0

// 0x00000001439AAA50
void* sub_00000001439AAA50(Object_1439AAA50* pArg1)
{
    return sub_0000000143858EC0(pArg1->p08->p1C8->p30);
}
