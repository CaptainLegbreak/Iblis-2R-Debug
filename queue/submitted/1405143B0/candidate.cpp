// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405143B0;
struct Object_1405143B0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000140517D30(void*, int, unsigned char);   // 0x0000000140517D30
void* sub_0000000140518450(void*, int, int);   // 0x0000000140518450
void* sub_00000001405184A0(void*, int, int);   // 0x00000001405184A0
void sub_00000001405195E0(void*, void*, int);   // 0x00000001405195E0
void sub_0000000140519720(void*);   // 0x0000000140519720
void sub_0000000140519750(void*);   // 0x0000000140519750
void sub_0000000140519960(void*, int);   // 0x0000000140519960
void sub_000000014073D6E0(void*, void*, int);   // 0x000000014073D6E0
int sub_000000014370A5D0();   // 0x000000014370A5D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001405143B0
void sub_00000001405143B0(Object_1405143B0* pArg1)
{
    sub_0000000140519720(&pArg1->n38);
    sub_0000000140519750(&pArg1->n70);
    sub_0000000140519750(&pArg1->nA0);
    sub_0000000140519750(&pArg1->nD0);
    void* pLocal1 = &pArg1->n38;
    sub_0000000140519960(pLocal1, 0x400);
    if (sub_000000014370A5D0() == 0x1000)
    {
        void* pLocal2 = &pArg1->n38;
        void* pLocal3 = operator new(88);
        sub_00000001405195E0(pLocal2, pLocal3 ? sub_0000000140517D30(pLocal3, 0, 0) : nullptr, 0x1000);
        void* pLocal4 = &pArg1->n38;
        void* pLocal5 = operator new(80);
        sub_00000001405195E0(pLocal4, pLocal5 ? sub_0000000140518450(pLocal5, 23, 0) : nullptr, 0x2000);
    }
    else
    {
        void* pLocal6 = &pArg1->n38;
        void* pLocal7 = operator new(88);
        sub_00000001405195E0(pLocal6, pLocal7 ? sub_0000000140517D30(pLocal7, 0, 0) : nullptr, 0x2000);
        void* pLocal8 = &pArg1->n38;
        void* pLocal9 = operator new(80);
        sub_00000001405195E0(pLocal8, pLocal9 ? sub_0000000140518450(pLocal9, 23, 0) : nullptr, 0x1000);
    }
    void* pLocal10 = &pArg1->n38;
    void* pLocal11 = operator new(88);
    sub_00000001405195E0(pLocal10, pLocal11 ? sub_0000000140517D30(pLocal11, 1, 0) : nullptr, 0x4000);
    void* pLocal12 = &pArg1->n38;
    void* pLocal13 = operator new(88);
    sub_00000001405195E0(pLocal12, pLocal13 ? sub_0000000140517D30(pLocal13, 2, 0) : nullptr, 0x8000);
    void* pLocal14 = &pArg1->n38;
    void* pLocal15 = operator new(88);
    sub_00000001405195E0(pLocal14, pLocal15 ? sub_0000000140517D30(pLocal15, 3, 0) : nullptr, 64);
    void* pLocal16 = &pArg1->n38;
    void* pLocal17 = operator new(88);
    sub_00000001405195E0(pLocal16, pLocal17 ? sub_0000000140517D30(pLocal17, 4, 0) : nullptr, 128);
    void* pLocal18 = &pArg1->n38;
    void* pLocal19 = operator new(80);
    sub_00000001405195E0(pLocal18, pLocal19 ? sub_0000000140518450(pLocal19, 19, 0) : nullptr, 256);
    void* pLocal20 = &pArg1->n38;
    void* pLocal21 = operator new(80);
    sub_00000001405195E0(pLocal20, pLocal21 ? sub_0000000140518450(pLocal21, 20, 0) : nullptr, 512);
    void* pLocal22 = &pArg1->n38;
    void* pLocal23 = operator new(80);
    sub_00000001405195E0(pLocal22, pLocal23 ? sub_0000000140518450(pLocal23, 7, 0) : nullptr, 0x400);
    void* pLocal24 = &pArg1->n38;
    void* pLocal25 = operator new(80);
    sub_00000001405195E0(pLocal24, pLocal25 ? sub_0000000140518450(pLocal25, 8, 0) : nullptr, 0x800);
    void* pLocal26 = &pArg1->n38;
    void* pLocal27 = operator new(88);
    sub_00000001405195E0(pLocal26, pLocal27 ? sub_0000000140517D30(pLocal27, 10, 0) : nullptr, 32);
    void* pLocal28 = &pArg1->n38;
    void* pLocal29 = operator new(80);
    sub_00000001405195E0(pLocal28, pLocal29 ? sub_0000000140518450(pLocal29, 9, 0) : nullptr, 16);
    void* pLocal30 = &pArg1->n38;
    void* pLocal31 = operator new(80);
    sub_00000001405195E0(pLocal30, pLocal31 ? sub_0000000140518450(pLocal31, 11, 0) : nullptr, 4);
    void* pLocal32 = &pArg1->n38;
    void* pLocal33 = operator new(80);
    sub_00000001405195E0(pLocal32, pLocal33 ? sub_0000000140518450(pLocal33, 12, 0) : nullptr, 1);
    void* pLocal34 = &pArg1->n38;
    void* pLocal35 = operator new(80);
    sub_00000001405195E0(pLocal34, pLocal35 ? sub_0000000140518450(pLocal35, 13, 0) : nullptr, 2);
    void* pLocal36 = &pArg1->n38;
    void* pLocal37 = operator new(80);
    sub_00000001405195E0(pLocal36, pLocal37 ? sub_0000000140518450(pLocal37, 14, 0) : nullptr, 8);
    void* pLocal38 = &pArg1->n70;
    void* pLocal39 = operator new(96);
    sub_000000014073D6E0(pLocal38, pLocal39 ? sub_00000001405184A0(pLocal39, 15, 2) : nullptr, 0);
    void* pLocal40 = &pArg1->n70;
    void* pLocal41 = operator new(96);
    sub_000000014073D6E0(pLocal40, pLocal41 ? sub_00000001405184A0(pLocal41, 16, 2) : nullptr, 1);
    void* pLocal42 = &pArg1->n70;
    void* pLocal43 = operator new(96);
    sub_000000014073D6E0(pLocal42, pLocal43 ? sub_00000001405184A0(pLocal43, 17, 2) : nullptr, 2);
    void* pLocal44 = &pArg1->n70;
    void* pLocal45 = operator new(96);
    sub_000000014073D6E0(pLocal44, pLocal45 ? sub_00000001405184A0(pLocal45, 18, 2) : nullptr, 3);
    void* pLocal46 = &pArg1->nA0;
    void* pLocal47 = operator new(96);
    sub_000000014073D6E0(pLocal46, pLocal47 ? sub_00000001405184A0(pLocal47, 15, 3) : nullptr, 0);
    void* pLocal48 = &pArg1->nA0;
    void* pLocal49 = operator new(96);
    sub_000000014073D6E0(pLocal48, pLocal49 ? sub_00000001405184A0(pLocal49, 16, 3) : nullptr, 1);
    void* pLocal50 = &pArg1->nA0;
    void* pLocal51 = operator new(96);
    sub_000000014073D6E0(pLocal50, pLocal51 ? sub_00000001405184A0(pLocal51, 17, 3) : nullptr, 2);
    void* pLocal52 = &pArg1->nA0;
    void* pLocal53 = operator new(96);
    sub_000000014073D6E0(pLocal52, pLocal53 ? sub_00000001405184A0(pLocal53, 18, 3) : nullptr, 3);
    void* pLocal54 = &pArg1->nD0;
    void* pLocal55 = operator new(96);
    sub_000000014073D6E0(pLocal54, pLocal55 ? sub_00000001405184A0(pLocal55, 15, 4) : nullptr, 0);
    void* pLocal56 = &pArg1->nD0;
    void* pLocal57 = operator new(96);
    sub_000000014073D6E0(pLocal56, pLocal57 ? sub_00000001405184A0(pLocal57, 16, 4) : nullptr, 1);
    void* pLocal58 = &pArg1->nD0;
    void* pLocal59 = operator new(96);
    sub_000000014073D6E0(pLocal58, pLocal59 ? sub_00000001405184A0(pLocal59, 17, 4) : nullptr, 2);
    void* pLocal60 = &pArg1->nD0;
    void* pLocal61 = operator new(96);
    sub_000000014073D6E0(pLocal60, pLocal61 ? sub_00000001405184A0(pLocal61, 18, 4) : nullptr, 3);
}
