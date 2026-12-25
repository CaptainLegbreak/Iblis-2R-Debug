// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141975490;
struct Object_141975490_1;
struct Object_141975490_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141975490
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141976A10(void*, void*);   // 0x0000000141976A10
void* sub_0000000141976EF0(void*, void*, void*, void*, unsigned char);   // 0x0000000141976EF0
void* sub_00000001419792D0(void*);   // 0x00000001419792D0
void* sub_00000001419794D0(void*);   // 0x00000001419794D0

// 0x0000000141975490
void* sub_0000000141975490(Object_141975490_1* pArg1, void* pArg2)
{
    Object_141975490 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000141976A10(&pLocal5, pArg2);
    void* pLocal7 = pLocal6;
    void* pLocal8 = pLocal7;
    void* pLocal9 = sub_00000001419794D0(&pArg1->n08);
    void* pLocal10 = sub_00000001419792D0(&pArg1->n08);
    void* pLocal11;
    return sub_0000000141976EF0(&pLocal11, pLocal10, pLocal9, pLocal8, nLocal4);
}
