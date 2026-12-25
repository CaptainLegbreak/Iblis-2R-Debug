// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A19720;
struct Object_144A19720_1;
struct Object_144A19720_2;
struct Object_144A19720_3;
struct Object_144A19720_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144A19720_2
{
    void* _unk0x00[4];
};
struct Object_144A19720_1
{
    void* _unk0x00[3];
};
struct Object_144A19720
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000143D64350(void*);   // 0x0000000143D64350
bool sub_000000014490CF00(void*, void*);   // 0x000000014490CF00
void* sub_0000000144A186D0(void*);   // 0x0000000144A186D0
void sub_0000000144A18B00(void*, void*, void*, void*, void*, void*);   // 0x0000000144A18B00
void* sub_0000000144A19F00(void*);   // 0x0000000144A19F00
void* sub_0000000144A1DDC0(void*, void*);   // 0x0000000144A1DDC0
void* sub_0000000144A1EB80(void*, void*, void*);   // 0x0000000144A1EB80

// 0x0000000144A19720
void sub_0000000144A19720(Object_144A19720* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n08;
    Object_144A19720_1 tLocal3;
    sub_0000000144A1EB80(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n08;
    Object_144A19720_2 tLocal5;
    if (sub_000000014490CF00(&tLocal3, sub_0000000144A1DDC0(pLocal4, &tLocal5)))
    {
        void* pLocal6 = sub_00000001403BE2C0(pArg7);
        void* pLocal7 = sub_00000001403BE2C0(pArg6);
        void* pLocal8 = sub_0000000144A186D0(pArg5);
        void* pLocal9 = sub_000000014074B3C0(pArg4);
        void* pLocal10 = sub_0000000143D64350(pArg3);
        void* pLocal11 = &((Object_144A19720_3*)sub_0000000144A19F00(&tLocal3))->n08;
        sub_0000000144A18B00(pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6);
    }
    sub_0000000141066960(&pLocal1);
}
