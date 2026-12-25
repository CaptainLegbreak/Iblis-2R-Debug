// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097CD00;
struct Object_14097CD00_1;
struct Object_14097CD00_2;
struct Object_14097CD00_3;
struct Object_14097CD00_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097CD00_2
{
    void* _unk0x00[3];
};
struct Object_14097CD00_1
{
    void* _unk0x00[6];
};
struct Object_14097CD00
{
    void* _unk0x00[3];
};

void* sub_0000000140411090(void*);   // 0x0000000140411090
void sub_000000014086BBC0(void*);   // 0x000000014086BBC0
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140946520(void*);   // 0x0000000140946520
void* sub_0000000140975410(void*, void*);   // 0x0000000140975410
void* sub_0000000140982840(void*, void*);   // 0x0000000140982840
void* sub_00000001409836F0(void*);   // 0x00000001409836F0
void* sub_0000000140983F40(void*);   // 0x0000000140983F40
void sub_00000001409864F0(void*, void*, void*, void*, unsigned char);   // 0x00000001409864F0
void* sub_0000000140987770(void*, void*);   // 0x0000000140987770
void* sub_0000000140989F10(void*, void*);   // 0x0000000140989F10
void sub_000000014099E7C0(void*, void*);   // 0x000000014099E7C0

// 0x000000014097CD00
void* sub_000000014097CD00(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097CD00 tLocal1;
    sub_0000000140946520(&tLocal1);
    Object_14097CD00_1 tLocal2;
    Object_14097CD00_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)348, sub_0000000140975410(pLocal3, *(void**)sub_0000000140987770(&pLocal4, &tLocal1)));
    sub_0000000140989F10(pArg1, &tLocal1);
    sub_000000014086BBC0(&tLocal1);
    return pArg1;
    Object_14097CD00_2 tLocal5;
    sub_0000000140946520(&tLocal5);
    sub_000000014099E7C0(&tLocal5, sub_0000000140411090(&tLocal1));
    Object_14097CD00_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982840(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983F40(&tLocal1);
    void* pLocal15 = sub_00000001409836F0(&tLocal1);
    void* pLocal16;
    sub_00000001409864F0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989F10(pArg1, &tLocal5);
    sub_000000014086BBC0(&tLocal5);
    sub_000000014086BBC0(&tLocal1);
    return pArg1;
}
