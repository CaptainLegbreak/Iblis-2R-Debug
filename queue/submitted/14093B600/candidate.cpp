// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093B600;
struct Object_14093B600_1;
struct Object_14093B600_2;
struct Object_14093B600_3;
struct Object_14093B600_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093B600_2
{
    void* _unk0x00[3];
};
struct Object_14093B600_1
{
    void* _unk0x00[6];
};
struct Object_14093B600
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140938480(void*, void*);   // 0x0000000140938480
void* sub_0000000140940AE0(void*, void*);   // 0x0000000140940AE0
void* sub_00000001409413A0(void*);   // 0x00000001409413A0
void* sub_0000000140941870(void*);   // 0x0000000140941870
void* sub_00000001409429B0(void*, void*, void*, void*, unsigned char);   // 0x00000001409429B0
void* sub_0000000140944000(void*, void*);   // 0x0000000140944000
void* sub_0000000140945620(void*, void*);   // 0x0000000140945620
void* sub_0000000140945680(void*);   // 0x0000000140945680
void sub_0000000140947BB0(void*);   // 0x0000000140947BB0
void sub_000000014095B330(void*, void*);   // 0x000000014095B330
void* sub_000000014095DD80(void*);   // 0x000000014095DD80

// 0x000000014093B600
void* sub_000000014093B600(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093B600 tLocal1;
    sub_0000000140945680(&tLocal1);
    Object_14093B600_1 tLocal2;
    Object_14093B600_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)4, sub_0000000140938480(pLocal3, *(void**)sub_0000000140944000(&pLocal4, &tLocal1)));
    sub_0000000140945620(pArg1, &tLocal1);
    sub_0000000140947BB0(&tLocal1);
    return pArg1;
    Object_14093B600_2 tLocal5;
    sub_0000000140945680(&tLocal5);
    sub_000000014095B330(&tLocal5, sub_000000014095DD80(&tLocal1));
    Object_14093B600_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940AE0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941870(&tLocal1);
    void* pLocal15 = sub_00000001409413A0(&tLocal1);
    void* pLocal16;
    sub_00000001409429B0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945620(pArg1, &tLocal5);
    sub_0000000140947BB0(&tLocal5);
    sub_0000000140947BB0(&tLocal1);
    return pArg1;
}
