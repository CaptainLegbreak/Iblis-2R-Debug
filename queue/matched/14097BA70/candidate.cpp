// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097BA70;
struct Object_14097BA70_1;
struct Object_14097BA70_2;
struct Object_14097BA70_3;
struct Object_14097BA70_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097BA70_2
{
    void* _unk0x00[3];
};
struct Object_14097BA70_1
{
    void* _unk0x00[6];
};
struct Object_14097BA70
{
    void* _unk0x00[3];
};

void* sub_00000001409750E0(void*, void*);   // 0x00000001409750E0
void* sub_00000001409826F0(void*, void*);   // 0x00000001409826F0
void* sub_0000000140983610(void*);   // 0x0000000140983610
void* sub_0000000140983E60(void*);   // 0x0000000140983E60
void sub_0000000140985D30(void*, void*, void*, void*, unsigned char);   // 0x0000000140985D30
// iblis: differs its verified name or types are not declared in this unit
void* sub_0000000140987570(void*, void*);   // 0x0000000140987570
void* sub_0000000140989C40(void*, void*);   // 0x0000000140989C40
void* sub_0000000140946130(void*);   // 0x0000000140946130
void sub_00000001409480F0(void*);   // 0x00000001409480F0
void sub_000000014099E1C0(void*, void*);   // 0x000000014099E1C0
void* sub_00000001408B8650(void*);   // 0x00000001408B8650
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080

// 0x000000014097BA70
void* sub_000000014097BA70(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097BA70 tLocal1;
    sub_0000000140946130(&tLocal1);
    Object_14097BA70_1 tLocal2;
    Object_14097BA70_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)48, sub_00000001409750E0(pLocal3, *(void**)sub_0000000140987570(&pLocal4, &tLocal1)));
    sub_0000000140989C40(pArg1, &tLocal1);
    sub_00000001409480F0(&tLocal1);
    return pArg1;
    Object_14097BA70_2 tLocal5;
    sub_0000000140946130(&tLocal5);
    sub_000000014099E1C0(&tLocal5, sub_00000001408B8650(&tLocal1));
    Object_14097BA70_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409826F0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983E60(&tLocal1);
    void* pLocal15 = sub_0000000140983610(&tLocal1);
    void* pLocal16;
    sub_0000000140985D30(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989C40(pArg1, &tLocal5);
    sub_00000001409480F0(&tLocal5);
    sub_00000001409480F0(&tLocal1);
    return pArg1;
}
