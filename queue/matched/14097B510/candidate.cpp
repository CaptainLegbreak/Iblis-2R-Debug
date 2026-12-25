// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097B510;
struct Object_14097B510_1;
struct Object_14097B510_2;
struct Object_14097B510_3;
struct Object_14097B510_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097B510_2
{
    void* _unk0x00[3];
};
struct Object_14097B510_1
{
    void* _unk0x00[6];
};
struct Object_14097B510
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_00000001409460D0(void*);   // 0x00000001409460D0
void sub_00000001409480B0(void*);   // 0x00000001409480B0
void* sub_0000000140975740(void*, void*);   // 0x0000000140975740
void* sub_0000000140982690(void*, void*);   // 0x0000000140982690
void* sub_00000001409835D0(void*);   // 0x00000001409835D0
void* sub_0000000140983E20(void*);   // 0x0000000140983E20
void sub_0000000140985B40(void*, void*, void*, void*, unsigned char);   // 0x0000000140985B40
void* sub_0000000140987E80(void*, void*);   // 0x0000000140987E80
void* sub_0000000140989B80(void*, void*);   // 0x0000000140989B80
void sub_000000014099E040(void*, void*);   // 0x000000014099E040
void* sub_00000001409A1BB0(void*);   // 0x00000001409A1BB0

// 0x000000014097B510
void* sub_000000014097B510(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097B510 tLocal1;
    sub_00000001409460D0(&tLocal1);
    Object_14097B510_1 tLocal2;
    Object_14097B510_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)34, sub_0000000140975740(pLocal3, *(void**)sub_0000000140987E80(&pLocal4, &tLocal1)));
    sub_0000000140989B80(pArg1, &tLocal1);
    sub_00000001409480B0(&tLocal1);
    return pArg1;
    Object_14097B510_2 tLocal5;
    sub_00000001409460D0(&tLocal5);
    sub_000000014099E040(&tLocal5, sub_00000001409A1BB0(&tLocal1));
    Object_14097B510_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982690(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983E20(&tLocal1);
    void* pLocal15 = sub_00000001409835D0(&tLocal1);
    void* pLocal16;
    sub_0000000140985B40(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989B80(pArg1, &tLocal5);
    sub_00000001409480B0(&tLocal5);
    sub_00000001409480B0(&tLocal1);
    return pArg1;
}
