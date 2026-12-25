// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093B110;
struct Object_14093B110_1;
struct Object_14093B110_2;
struct Object_14093B110_3;
struct Object_14093B110_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093B110_2
{
    void* _unk0x00[3];
};
struct Object_14093B110_1
{
    void* _unk0x00[6];
};
struct Object_14093B110
{
    void* _unk0x00[3];
};

void* sub_000000014054C340(void*);   // 0x000000014054C340
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140937C00(void*, void*);   // 0x0000000140937C00
void* sub_0000000140940A80(void*, void*);   // 0x0000000140940A80
void* sub_0000000140941360(void*);   // 0x0000000140941360
void* sub_0000000140941830(void*);   // 0x0000000140941830
void sub_00000001409427F0(void*, void*, void*, void*, unsigned char);   // 0x00000001409427F0
void* sub_0000000140943450(void*, void*);   // 0x0000000140943450
void* sub_00000001409454D0(void*, void*);   // 0x00000001409454D0
void* sub_0000000140945530(void*);   // 0x0000000140945530
void sub_0000000140947B50(void*);   // 0x0000000140947B50
void sub_000000014095B1B0(void*, void*);   // 0x000000014095B1B0

// 0x000000014093B110
void* sub_000000014093B110(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093B110 tLocal1;
    sub_0000000140945530(&tLocal1);
    Object_14093B110_1 tLocal2;
    Object_14093B110_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)140, sub_0000000140937C00(pLocal3, *(void**)sub_0000000140943450(&pLocal4, &tLocal1)));
    sub_00000001409454D0(pArg1, &tLocal1);
    sub_0000000140947B50(&tLocal1);
    return pArg1;
    Object_14093B110_2 tLocal5;
    sub_0000000140945530(&tLocal5);
    sub_000000014095B1B0(&tLocal5, sub_000000014054C340(&tLocal1));
    Object_14093B110_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940A80(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941830(&tLocal1);
    void* pLocal15 = sub_0000000140941360(&tLocal1);
    void* pLocal16;
    sub_00000001409427F0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409454D0(pArg1, &tLocal5);
    sub_0000000140947B50(&tLocal5);
    sub_0000000140947B50(&tLocal1);
    return pArg1;
}
