// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143845270;
struct Object_143845270_1;
struct Object_143845270_2;
struct Object_143845270_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143845270_1
{
    char _unk0x00[0x28];
};
struct Object_143845270
{
    char _unk0x00[0x8];
    Object_143845270_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001408848B0(void*);   // 0x00000001408848B0
void* sub_0000000143846090(void*, void*, void*);   // 0x0000000143846090
void* sub_00000001438467B0(void*);   // 0x00000001438467B0

// 0x0000000143845270
void sub_0000000143845270(Object_143845270* pArg1, void* pArg2)
{
    sub_0000000143846090(pArg1->p10, sub_00000001408848B0(pArg1->p08), &((Object_143845270_2*)sub_00000001438467B0(pArg2))->n00);
    ++pArg1->p08;
}
