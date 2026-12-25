// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145132500;
struct Object_145132500_1;
struct Object_145132500_2;
struct Object_145132500_3;
struct Object_145132500_4;
struct Object_145132500_4
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_145132500_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145132500_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145132500_1
{
    void* _unk0x00[2];
};
struct Object_145132500
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x2F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x4F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                     // 0x130
};

void* sub_00000001408FBBE0(void*, void*);   // 0x00000001408FBBE0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000145134BE0(void*, void*);   // 0x0000000145134BE0
bool sub_00000001451391A0(void*, void*);   // 0x00000001451391A0
void* sub_00000001451393A0(void*);   // 0x00000001451393A0
void* sub_00000001451393F0(void*);   // 0x00000001451393F0
void* sub_000000014513CD30(void*, void*);   // 0x000000014513CD30
void* sub_000000014513D570(void*, void*);   // 0x000000014513D570
void* sub_000000014513D770(void*, void*, void*);   // 0x000000014513D770

// 0x0000000145132500
void sub_0000000145132500(Object_145132500* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n88);
    void* pLocal2 = &pArg1->nB8;
    void* pLocal3;
    sub_000000014513D770(pLocal2, &pLocal3, &pArg2);
    void* pLocal4 = &pArg1->nB8;
    Object_145132500_1 tLocal5;
    if (sub_00000001451391A0(&pLocal3, sub_000000014513CD30(pLocal4, &tLocal5)) && sub_0000000145134BE0(&((Object_145132500_2*)sub_00000001451393F0(&pLocal3))->n08, nullptr))
        ((Object_145132500_4*)sub_00000001451393A0(&((Object_145132500_3*)sub_00000001451393F0(&pLocal3))->n08))->n90 = 1;
    void* pLocal6 = &pArg1->n108;
    sub_000000014513D570(pLocal6, &pArg2);
    void* pLocal7 = &pArg1->n130;
    sub_00000001408FBBE0(pLocal7, &pArg2);
    sub_0000000141066960(&pLocal1);
}
