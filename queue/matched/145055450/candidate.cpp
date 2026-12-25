// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145055450;
struct Object_145055450_1;
struct Object_145055450_2;
struct Object_145055450_3;
struct Object_145055450_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145055450_2
{
    void* _unk0x00[3];
};
struct Object_145055450_1
{
    void* _unk0x00[3];
};
struct Object_145055450
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140477B20(void*);   // 0x0000000140477B20
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_000000014047EC10(void*, void*, void*);   // 0x000000014047EC10
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0

// 0x0000000145055450
unsigned char sub_0000000145055450(Object_145055450* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->n08;
    Object_145055450_1 tLocal2;
    sub_000000014047EC10(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n08;
    Object_145055450_2 tLocal4;
    if (sub_00000001450D73F0(&tLocal2, sub_000000014047E220(pLocal3, &tLocal4)))
        return 0;
    Erase(pArg3, &((Object_145055450_3*)sub_0000000140477B20(&tLocal2))->n28);
    return 1;
}
