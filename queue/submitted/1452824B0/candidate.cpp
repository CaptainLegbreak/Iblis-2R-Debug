// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452824B0;
struct Object_1452824B0_1;
struct Object_1452824B0_2;
struct Object_1452824B0_3;
struct Object_1452824B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452824B0_2
{
    void* _unk0x00[3];
};
struct Object_1452824B0_1
{
    void* _unk0x00[3];
};
struct Object_1452824B0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

bool sub_0000000145282320(void*, void*);   // 0x0000000145282320
void* sub_0000000145282B20(void*);   // 0x0000000145282B20
void* sub_0000000145287F40(void*, void*);   // 0x0000000145287F40
void* sub_00000001452896F0(void*, void*, void*);   // 0x00000001452896F0
void* sub_0000000145289A10(void*);   // 0x0000000145289A10

// 0x00000001452824B0
void* sub_00000001452824B0(Object_1452824B0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    Object_1452824B0_1 tLocal2;
    sub_00000001452896F0(pLocal1, &tLocal2, &pArg2);
    void* pLocal3 = &pArg1->n18;
    Object_1452824B0_2 tLocal4;
    if (sub_0000000145282320(&tLocal2, sub_0000000145287F40(pLocal3, &tLocal4)))
        return nullptr;
    return sub_0000000145289A10(&((Object_1452824B0_3*)sub_0000000145282B20(&tLocal2))->n08);
}
