// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0E420;
struct Object_144B0E420_1;
struct Object_144B0E420_2;
struct Object_144B0E420_3;
struct Object_144B0E420_4;
struct Object_144B0E420_5;
struct Object_144B0E420_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B0E420_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B0E420_3
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_144B0E420_2
{
    void* _unk0x00[4];
};
struct Object_144B0E420_1
{
    void* _unk0x00[5];
};
struct Object_144B0E420
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000140477390(void*);   // 0x0000000140477390
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void sub_0000000144AD2260(void*);   // 0x0000000144AD2260
void* sub_0000000144B0EA60(void*, void*, void*);   // 0x0000000144B0EA60
void* sub_0000000144B10150(void*, void*, void*);   // 0x0000000144B10150
bool sub_0000000144B10FB0(void*, void*);   // 0x0000000144B10FB0
void* sub_0000000144B11200(void*);   // 0x0000000144B11200
void* sub_0000000144B13860(void*, void*);   // 0x0000000144B13860
void* sub_0000000144B13DB0(void*, void*, void*);   // 0x0000000144B13DB0

// 0x0000000144B0E420
void* sub_0000000144B0E420(Object_144B0E420* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    void* pLocal2;
    sub_0000000144B13DB0(pLocal1, &pLocal2, pArg2);
    void* pLocal3 = &pArg1->n28;
    void* pLocal4;
    if (sub_0000000144B10FB0(&pLocal2, sub_0000000144B13860(pLocal3, &pLocal4)))
    {
        void* pLocal5 = &pArg1->n28;
        Object_144B0E420_1 tLocal6;
        Object_144B0E420_2 tLocal7;
        Object_144B0E420_3 tLocal8;
        sub_0000000144B10150(pLocal5, &tLocal8, sub_0000000144B0EA60(&tLocal6, pArg2, sub_000000014055D2E0(&tLocal7)));
        sub_0000000144AD2260(&tLocal6);
        sub_0000000140477390(&tLocal7);
        if (!tLocal8.n08)
            return nullptr;
        return &((Object_144B0E420_4*)sub_0000000144B11200(&tLocal8))->n08;
    }
    return &((Object_144B0E420_5*)sub_0000000144B11200(&pLocal2))->n08;
}
