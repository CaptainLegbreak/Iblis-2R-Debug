// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC0510;
struct Object_142FC0510_1;
struct Object_142FC0510_2;
struct Object_142FC0510_2
{
    void* _unk0x00[3];
};
struct Object_142FC0510_1
{
    void* _unk0x00[3];
};
struct Object_142FC0510
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142BB6210(void*, void*);   // 0x0000000142BB6210
void* sub_0000000142CD35C0(void*, void*);   // 0x0000000142CD35C0
void* sub_0000000142FAB650(void*, void*, void*);   // 0x0000000142FAB650
void* sub_0000000142FACB90(void*, void*, void*);   // 0x0000000142FACB90
void* sub_0000000142FB56A0(void*);   // 0x0000000142FB56A0
void* sub_0000000142FB9E80(void*, void*, void*, void*);   // 0x0000000142FB9E80
void* sub_0000000142FBD560(void*, void*);   // 0x0000000142FBD560
bool sub_0000000142FBDC50(void*);   // 0x0000000142FBDC50
void* sub_0000000142FBDEA0(void*, void*, void*);   // 0x0000000142FBDEA0
void* sub_0000000142FBE0E0(void*, void*);   // 0x0000000142FBE0E0
void* sub_0000000142FBE470(void*, void*);   // 0x0000000142FBE470
void sub_0000000142FBE5A0(void*);   // 0x0000000142FBE5A0
void* sub_0000000142FBE940(void*, void*);   // 0x0000000142FBE940

// 0x0000000142FC0510
void* sub_0000000142FC0510(Object_142FC0510* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000142FBE470(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142BB6210(&nLocal3, sub_0000000142CD35C0(pArg1, &nLocal2));
    void* pLocal4 = sub_0000000142FBD560(&nLocal1, sub_0000000142FB56A0(pArg3));
    sub_0000000142FBE5A0(pArg1);
    void* pLocal5 = sub_0000000142FBE0E0(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000142FBDEA0(pArg1, pLocal5, sub_0000000142FB56A0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_142FC0510_1 tLocal9;
        sub_0000000142FACB90(pArg2, sub_0000000142FB9E80(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000142FBE940(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)176, pLocal10);
    sub_0000000142FAB650(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000142FBDC50(pArg1))
        pLocal5 = sub_0000000142FBE0E0(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_142FC0510_2 tLocal13;
    sub_0000000142FACB90(pArg2, sub_0000000142FB9E80(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
