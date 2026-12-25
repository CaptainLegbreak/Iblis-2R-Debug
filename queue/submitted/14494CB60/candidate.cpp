// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14494CB60;
struct Object_14494CB60_1;
struct Object_14494CB60_2;
struct Object_14494CB60_3;
struct Object_14494CB60_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14494CB60_2
{
    void* _unk0x00[3];
};
struct Object_14494CB60_1
{
    void* _unk0x00[3];
};
struct Object_14494CB60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D82180(void*);   // 0x0000000143D82180
void sub_000000014494CAC0(void*, void*, void*, void*, void*);   // 0x000000014494CAC0
bool sub_000000014494FA60(void*, void*);   // 0x000000014494FA60
void* sub_000000014494FB30(void*);   // 0x000000014494FB30
void* sub_0000000144952A80(void*, void*);   // 0x0000000144952A80
void* sub_00000001449533F0(void*, void*, void*);   // 0x00000001449533F0

// 0x000000014494CB60
void sub_000000014494CB60(Object_14494CB60* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n08;
    Object_14494CB60_1 tLocal3;
    sub_00000001449533F0(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n08;
    Object_14494CB60_2 tLocal5;
    if (sub_000000014494FA60(&tLocal3, sub_0000000144952A80(pLocal4, &tLocal5)))
    {
        void* pLocal6 = sub_0000000143D82180(pArg6);
        void* pLocal7 = sub_00000001403BE2C0(pArg5);
        void* pLocal8 = sub_0000000143D3A4E0(pArg4);
        void* pLocal9 = sub_0000000143D3A4E0(pArg3);
        void* pLocal10 = &((Object_14494CB60_3*)sub_000000014494FB30(&tLocal3))->n08;
        sub_000000014494CAC0(pLocal10, pLocal9, pLocal8, pLocal7, pLocal6);
    }
    sub_0000000141066960(&pLocal1);
}
