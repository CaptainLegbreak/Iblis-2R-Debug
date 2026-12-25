// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C2260;
struct Object_1457C2260_1;
struct Object_1457C2260_2;
struct Object_1457C2260_3;
struct Object_1457C2260_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1457C2260_2
{
    void* _unk0x00[3];
};
struct Object_1457C2260_1
{
    void* _unk0x00[3];
};
struct Object_1457C2260
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0

// 0x00000001457C2260
unsigned char sub_00000001457C2260(Object_1457C2260* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n08;
    Object_1457C2260_1 tLocal2;
    sub_0000000144A52020(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n08;
    Object_1457C2260_2 tLocal4;
    if (sub_00000001450D73F0(&tLocal2, sub_000000014047E290(pLocal3, &tLocal4)))
    {
        sub_00000001403965F0(pArg3);
        return 0;
    }
    Erase(pArg3, &((Object_1457C2260_3*)sub_0000000144A51FF0(&tLocal2))->n28);
    return 1;
}
