// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141233040;
struct Object_141233040_1;
struct Object_141233040_2;
struct Object_141233040_3;
struct Object_141233040_4;
struct Object_141233040_4
{
    void* _unk0x00[3];
};
struct Object_141233040_3
{
    void* _unk0x00[3];
};
struct Object_141233040_2
{
    Object_141233040_1* p00;                // 0x00
};
struct Object_141233040_1
{
    Object_141233040_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_141233040
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void* sub_00000001410EF030(void*);   // 0x00000001410EF030
void* sub_000000014111E240(void*, void*, void*);   // 0x000000014111E240
void* sub_000000014111E450(void*, void*);   // 0x000000014111E450
void* sub_0000000141172540(void*, void*, void*);   // 0x0000000141172540
void* sub_0000000141183DE0(void*, void*);   // 0x0000000141183DE0
void* sub_0000000141196AE0(void*, void*, void*);   // 0x0000000141196AE0
void* sub_0000000141243EA0(void*);   // 0x0000000141243EA0
void* sub_00000001412ADA10(void*, void*, void*, void*);   // 0x00000001412ADA10
void* sub_00000001413C4350(void*, void*);   // 0x00000001413C4350
bool sub_00000001413C7C50(void*);   // 0x00000001413C7C50
void sub_00000001413CC7C0(void*);   // 0x00000001413CC7C0
void* sub_00000001413D08C0(void*, void*);   // 0x00000001413D08C0
void sub_00000001413E2300(void*, void*);   // 0x00000001413E2300

// 0x0000000141233040
void* sub_0000000141233040(Object_141233040* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141183DE0(&nLocal3, sub_00000001413C4350(pArg1, &nLocal2));
    sub_00000001413CC7C0(pArg1);
    Object_141233040_1* pLocal4 = (Object_141233040_1*)sub_00000001413D08C0(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)24, pLocal4);
    void* pLocal6 = sub_0000000141243EA0(pArg3);
    sub_0000000141172540(pLocal5, nullptr, pLocal6);
    void* pLocal7 = sub_000000014111E450(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_00000001410EF030(&pLocal4->n08)));
    Object_141233040_2* pLocal8 = (Object_141233040_2*)sub_000000014111E240(pArg1, pLocal7, sub_00000001410EF030(&pLocal4->n08));
    Object_141233040_1* pLocal9 = pLocal8->p00;
    if (pLocal9 && 0 != 1)
    {
        sub_00000001413E2300(&nLocal3, pLocal4);
        unsigned char nLocal10 = 0;
        Object_141233040_3 tLocal11;
        sub_0000000141196AE0(pArg2, sub_00000001412ADA10(&tLocal11, pLocal9, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal10);
        return pArg2;
    }
    pLocal4->p00 = pLocal9;
    pLocal8->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001413C7C50(pArg1))
        pLocal7 = sub_000000014111E450(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_00000001410EF030(&pLocal4->n08)));
    unsigned char nLocal12 = 1;
    Object_141233040_4 tLocal13;
    sub_0000000141196AE0(pArg2, sub_00000001412ADA10(&tLocal13, pLocal4, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
