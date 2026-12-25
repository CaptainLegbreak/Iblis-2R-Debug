// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093B350;
struct Object_14093B350_1;
struct Object_14093B350_2;
struct Object_14093B350_3;
struct Object_14093B350_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093B350_2
{
    void* _unk0x00[3];
};
struct Object_14093B350_1
{
    void* _unk0x00[6];
};
struct Object_14093B350
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140937AF0(void*, void*);   // 0x0000000140937AF0
void* sub_0000000140940AB0(void*, void*);   // 0x0000000140940AB0
void* sub_0000000140941380(void*);   // 0x0000000140941380
void* sub_0000000140941850(void*);   // 0x0000000140941850
void* sub_0000000140942900(void*, void*, void*, void*, unsigned char);   // 0x0000000140942900
void* sub_00000001409433E0(void*, void*);   // 0x00000001409433E0
void* sub_0000000140945590(void*, void*);   // 0x0000000140945590
void* sub_00000001409455F0(void*);   // 0x00000001409455F0
void sub_0000000140947B90(void*);   // 0x0000000140947B90
void sub_000000014095B270(void*, void*);   // 0x000000014095B270
void* sub_000000014095DD60(void*);   // 0x000000014095DD60

// 0x000000014093B350
void* sub_000000014093B350(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093B350 tLocal1;
    sub_00000001409455F0(&tLocal1);
    Object_14093B350_1 tLocal2;
    Object_14093B350_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)2, sub_0000000140937AF0(pLocal3, *(void**)sub_00000001409433E0(&pLocal4, &tLocal1)));
    sub_0000000140945590(pArg1, &tLocal1);
    sub_0000000140947B90(&tLocal1);
    return pArg1;
    Object_14093B350_2 tLocal5;
    sub_00000001409455F0(&tLocal5);
    sub_000000014095B270(&tLocal5, sub_000000014095DD60(&tLocal1));
    Object_14093B350_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940AB0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941850(&tLocal1);
    void* pLocal15 = sub_0000000140941380(&tLocal1);
    void* pLocal16;
    sub_0000000140942900(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945590(pArg1, &tLocal5);
    sub_0000000140947B90(&tLocal5);
    sub_0000000140947B90(&tLocal1);
    return pArg1;
}
