// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D89B90;
struct Object_142D89B90_1;
struct Object_142D89B90_2;
struct Object_142D89B90_3;
struct Object_142D89B90_4;
struct Object_142D89B90_4
{
    void* _unk0x00[3];
};
struct Object_142D89B90_3
{
    void* _unk0x00[3];
};
struct Object_142D89B90_2
{
    Object_142D89B90_1* p00;                // 0x00
};
struct Object_142D89B90_1
{
    Object_142D89B90_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142D89B90
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void* sub_0000000142D822E0(void*, void*);   // 0x0000000142D822E0
void* sub_0000000142D82300(void*, void*, void*);   // 0x0000000142D82300
void* sub_0000000142D82AC0(void*, void*, void*);   // 0x0000000142D82AC0
void* sub_0000000142D8A3F0(void*);   // 0x0000000142D8A3F0
void* sub_0000000142D8A530(void*);   // 0x0000000142D8A530
void* sub_0000000142D8CFF0(void*, void*, void*, void*);   // 0x0000000142D8CFF0
void* sub_0000000142D92D50(void*, int);   // 0x0000000142D92D50
void* sub_0000000142D94C70(void*, void*);   // 0x0000000142D94C70
bool sub_0000000142D955E0(void*);   // 0x0000000142D955E0
void* sub_0000000142D96660(void*, void*, void*);   // 0x0000000142D96660
void* sub_0000000142D96840(void*, void*);   // 0x0000000142D96840
void sub_0000000142D97040(void*);   // 0x0000000142D97040
void* sub_0000000142D99150(void*, void*);   // 0x0000000142D99150
void sub_0000000142D99EC0(void*, void*);   // 0x0000000142D99EC0

// 0x0000000142D89B90
void* sub_0000000142D89B90(Object_142D89B90* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142D822E0(&nLocal3, sub_0000000142D94C70(pArg1, &nLocal2));
    sub_0000000142D97040(pArg1);
    Object_142D89B90_1* pLocal4 = (Object_142D89B90_1*)sub_0000000142D99150(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)280, pLocal4);
    void* pLocal6 = sub_0000000142D8A3F0(pArg3);
    sub_0000000142D82300(pLocal5, nullptr, pLocal6);
    void* pLocal7 = sub_0000000142D96840(pArg1, sub_000000014060CBE0(&nLocal1, sub_0000000142D8A530(&pLocal4->n08)));
    Object_142D89B90_2* pLocal8 = (Object_142D89B90_2*)sub_0000000142D96660(pArg1, pLocal7, sub_0000000142D8A530(&pLocal4->n08));
    Object_142D89B90_1* pLocal9 = pLocal8->p00;
    if (pLocal9 && 0 != 1)
    {
        sub_0000000142D92D50(pLocal4, 0);
        sub_0000000142D99EC0(&nLocal3, pLocal4);
        unsigned char nLocal10 = 0;
        Object_142D89B90_3 tLocal11;
        sub_0000000142D82AC0(pArg2, sub_0000000142D8CFF0(&tLocal11, pLocal9, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal10);
        return pArg2;
    }
    pLocal4->p00 = pLocal9;
    pLocal8->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000142D955E0(pArg1))
        pLocal7 = sub_0000000142D96840(pArg1, sub_000000014060CBE0(&nLocal1, sub_0000000142D8A530(&pLocal4->n08)));
    unsigned char nLocal12 = 1;
    Object_142D89B90_4 tLocal13;
    sub_0000000142D82AC0(pArg2, sub_0000000142D8CFF0(&tLocal13, pLocal4, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
