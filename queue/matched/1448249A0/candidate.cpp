// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448249A0;
struct Object_1448249A0_1;
struct Object_1448249A0_2;
struct Object_1448249A0_3;
struct Object_1448249A0_4;
struct Object_1448249A0_5;
struct Object_1448249A0_5
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_1448249A0_4
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_1448249A0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448249A0_2
{
    void* _unk0x00[3];
};
struct Object_1448249A0_1
{
    void* _unk0x00[3];
};
struct Object_1448249A0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000144824880(void*);   // 0x0000000144824880
bool sub_000000014482D030(void*, void*);   // 0x000000014482D030
void* sub_000000014482D150(void*);   // 0x000000014482D150
void* sub_000000014482D1B0(void*);   // 0x000000014482D1B0
void* sub_000000014482D230(void*);   // 0x000000014482D230
void* sub_000000014482EC40(void*, void*);   // 0x000000014482EC40
void* sub_000000014482EE90(void*, void*);   // 0x000000014482EE90
void sub_0000000144A28650(int);   // 0x0000000144A28650

// 0x00000001448249A0
void sub_00000001448249A0(Object_1448249A0* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    Object_1448249A0_1 tLocal2;
    sub_000000014482EC40(pLocal1, &tLocal2);
    Object_1448249A0_2 tLocal3;
    sub_000000014482EE90(pLocal1, &tLocal3);
    for (; sub_000000014482D030(&tLocal2, &tLocal3); sub_000000014482D230(&tLocal2))
    {
        Object_1448249A0_3* pLocal4 = (Object_1448249A0_3*)sub_000000014482D1B0(&tLocal2);
        if (!((Object_1448249A0_4*)sub_000000014482D150(&pLocal4->n08))->nF0)
            sub_0000000144A28650(((Object_1448249A0_5*)sub_000000014482D150(&pLocal4->n08))->n50);
    }
    sub_0000000144824880(pArg1);
}
