// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DDE00;
struct Object_1419DDE00_1;
struct Object_1419DDE00_2;
struct Object_1419DDE00_3;
struct Object_1419DDE00_4;
struct Object_1419DDE00_4
{
    void* _unk0x00[3];
};
struct Object_1419DDE00_3
{
    void* _unk0x00[3];
};
struct Object_1419DDE00_2
{
    Object_1419DDE00_1* p00;                // 0x00
};
struct Object_1419DDE00_1
{
    Object_1419DDE00_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1419DDE00
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_0000000140937A20(void*, void*);   // 0x0000000140937A20
void* sub_000000014094C5B0(void*, int);   // 0x000000014094C5B0
void* sub_000000014094D870(void*, void*);   // 0x000000014094D870
void sub_0000000140957330(void*, void*);   // 0x0000000140957330
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_00000001419DCB10(void*, void*, void*, void*);   // 0x00000001419DCB10
void* sub_00000001419DCE20(void*, void*, void*);   // 0x00000001419DCE20
void* sub_00000001419DE5F0(void*);   // 0x00000001419DE5F0
void* sub_00000001419DE620(void*);   // 0x00000001419DE620
void* sub_00000001419DECA0(void*, void*, void*, void*);   // 0x00000001419DECA0
bool sub_00000001419E05A0(void*);   // 0x00000001419E05A0
void* sub_00000001419E0860(void*, void*, void*);   // 0x00000001419E0860
void* sub_00000001419E0920(void*, void*);   // 0x00000001419E0920
void sub_00000001419E0E60(void*);   // 0x00000001419E0E60
void* sub_00000001419E18F0(void*, void*);   // 0x00000001419E18F0

// 0x00000001419DDE00
void* sub_00000001419DDE00(Object_1419DDE00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140937A20(&nLocal3, sub_000000014094D870(pArg1, &nLocal2));
    sub_00000001419E0E60(pArg1);
    Object_1419DDE00_1* pLocal4 = (Object_1419DDE00_1*)sub_00000001419E18F0(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)72, pLocal4);
    void* pLocal6 = sub_00000001419DE5F0(pArg4);
    void* pLocal7 = sub_0000000140F7EAB0(pArg3);
    sub_00000001419DCB10(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_00000001419E0920(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001419DE620(&pLocal4->n08)));
    Object_1419DDE00_2* pLocal9 = (Object_1419DDE00_2*)sub_00000001419E0860(pArg1, pLocal8, sub_00000001419DE620(&pLocal4->n08));
    Object_1419DDE00_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_000000014094C5B0(pLocal4, 0);
        sub_0000000140957330(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1419DDE00_3 tLocal12;
        sub_00000001419DCE20(pArg2, sub_00000001419DECA0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001419E05A0(pArg1))
        pLocal8 = sub_00000001419E0920(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001419DE620(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1419DDE00_4 tLocal14;
    sub_00000001419DCE20(pArg2, sub_00000001419DECA0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
