// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480EC60;
struct Object_14480EC60_1;
struct Object_14480EC60_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
};
struct Object_14480EC60
{
    void* _unk0x00[2];
};

void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_000000014481AB00(void*, void*);   // 0x000000014481AB00

// 0x000000014480EC60
void* sub_000000014480EC60(Object_14480EC60_1* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_14480EC60 tLocal1;
        sub_000000014481AB00(pArg2, sub_00000001416FDCB0(&tLocal1, &pArg1->n90));
        sub_00000001416FDD60(&tLocal1);
    }
    return &pArg1->n78;
}
