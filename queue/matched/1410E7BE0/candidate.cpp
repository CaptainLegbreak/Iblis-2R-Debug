// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7600_1;
struct Object_1410E7BE0;
struct Object_1410E84F0;
struct Object_1410E9120;
struct Object_1410E7BE0
{
    void* _unk0x00[10];
};
struct Object_1410D7600_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_1410E84F0
{
    char _unk0x00[0x48];
};

void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void sub_0000000141093380(void*);   // 0x0000000141093380
void* sub_00000001410BA3F0(void*, void*, void*);   // 0x00000001410BA3F0
void* sub_00000001410BA690(void*, unsigned char, void*, unsigned char);   // 0x00000001410BA690
void* sub_00000001410D7600(Object_1410D7600_1*, void*);   // 0x00000001410D7600
void* sub_00000001410E84F0(Object_1410E84F0**, Object_1410E84F0*, void*);   // 0x00000001410E84F0
void* sub_00000001410E9120(Object_1410E9120*, void*);   // 0x00000001410E9120
void* sub_00000001410EB620(void*);   // 0x00000001410EB620
void* sub_00000001410F1180(void*);   // 0x00000001410F1180
bool sub_0000000141117750(void*, void*, void*);   // 0x0000000141117750
void* sub_0000000141124720(void*);   // 0x0000000141124720
void* sub_00000001411281F0(void*);   // 0x00000001411281F0
void* sub_000000014112A450(void*);   // 0x000000014112A450

// 0x00000001410E7BE0
void* sub_00000001410E7BE0(Object_1410D7600_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1410E84F0* pLocal1 = (Object_1410E84F0*)sub_0000000141124720(&pArg1->n00);
    Object_1410E84F0* pLocal2 = (Object_1410E84F0*)sub_00000001411281F0(&pArg1->n00);
    unsigned char nLocal3 = *(unsigned char*)sub_00000001403EB6D0(pArg5);
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = *(void**)sub_00000001410EB620(pArg4);
    void* pLocal6 = pLocal5;
    unsigned char nLocal7 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    unsigned char nLocal8 = nLocal7;
    Object_1410E7BE0 tLocal9;
    sub_00000001410BA690(&tLocal9, nLocal8, pLocal6, nLocal4);
    Object_1410E84F0* pLocal10 = (Object_1410E84F0*)sub_00000001410D7600(pArg1, sub_000000014112A450(&tLocal9));
    long long nLocal11 = pLocal10 - pLocal1;
    if (pLocal10 == pLocal2)
    {
        Object_1410D7600_1* pLocal12 = pArg1;
        sub_00000001410E9120((Object_1410E9120*)pLocal12, sub_00000001410F1180(&tLocal9));
        pLocal10 = &((Object_1410E84F0*)sub_0000000141124720(&pArg1->n00))[nLocal11];
        unsigned char nLocal13 = 1;
        sub_00000001410BA3F0(pArg2, &pLocal10, &nLocal13);
        sub_0000000141093380(&tLocal9);
        return pArg2;
    }
    void* pLocal14 = &pArg1->n18;
    if (!sub_0000000141117750(pLocal14, &tLocal9, pLocal10))
    {
        unsigned char nLocal15 = 0;
        sub_00000001410BA3F0(pArg2, &pLocal10, &nLocal15);
        sub_0000000141093380(&tLocal9);
        return pArg2;
    }
    Object_1410D7600_1* pLocal16 = pArg1;
    void* pLocal17 = sub_00000001410F1180(&tLocal9);
    Object_1410E84F0* pLocal18 = pLocal10;
    pLocal10 = (Object_1410E84F0*)sub_00000001410E84F0((Object_1410E84F0**)pLocal16, pLocal18, pLocal17);
    unsigned char nLocal19 = 1;
    sub_00000001410BA3F0(pArg2, &pLocal10, &nLocal19);
    sub_0000000141093380(&tLocal9);
    return pArg2;
}
