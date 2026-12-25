// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14158AE20;
struct Object_14158AE20_1;
struct Object_14158AE20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14158AE20
{
    char _unk0x00[0x48];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void sub_0000000141589F50(void*, void*);   // 0x0000000141589F50
void* sub_000000014158B400(void*);   // 0x000000014158B400

// 0x000000014158AE20
void sub_000000014158AE20(Object_14158AE20_1* pArg1, void* pArg2)
{
    Object_14158AE20 tLocal1;
    tLocal1 = *(Object_14158AE20*)sub_000000014158B400(&pArg1->n08);
    sub_0000000141589F50(&tLocal1, *(void**)sub_0000000140352180(pArg2));
}
