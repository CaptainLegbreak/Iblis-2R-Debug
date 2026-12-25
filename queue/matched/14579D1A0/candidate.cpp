// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14579D1A0;
struct Object_14579D1A0_1;
struct Object_14579D1A0_1
{
    void* _unk0x00[2];
};
struct Object_14579D1A0
{
    char _unk0x00[0x8];
};

void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001408241A0(void*, void*, void*);   // 0x00000001408241A0
void* sub_0000000140A5EF10(int*, int*, void*);   // 0x0000000140A5EF10
void* sub_00000001410132E0(void**, int*, void*);   // 0x00000001410132E0
void* sub_0000000143C740E0(void*, void*, void*);   // 0x0000000143C740E0
void* sub_0000000143EF6B70(void*, void*, void*);   // 0x0000000143EF6B70
void* sub_000000014579E140(void*, void*, void*, void*);   // 0x000000014579E140
void* sub_000000014579E610(void*);   // 0x000000014579E610
void* sub_000000014579E690(void*);   // 0x000000014579E690

// 0x000000014579D1A0
void* sub_000000014579D1A0(Object_14579D1A0* pArg1)
{
    void* pLocal1 = pArg1 + 1;
    int nLocal2 = 10;
    void* pLocal3;
    sub_0000000143C740E0(pLocal1, sub_00000001408241A0(&pLocal3, &nLocal2, nullptr), nullptr);
    void* pLocal4 = pArg1 + 2;
    int nLocal5 = 15;
    void* pLocal6;
    sub_0000000143C740E0(pLocal4, sub_00000001408241A0(&pLocal6, &nLocal5, nullptr), nullptr);
    void* pLocal7 = pArg1 + 3;
    int nLocal8 = 30;
    void* pLocal9;
    sub_0000000143C740E0(pLocal7, sub_00000001408241A0(&pLocal9, &nLocal8, nullptr), nullptr);
    void* pLocal10 = pArg1 + 4;
    int nLocal11 = 1;
    int nLocal12;
    sub_0000000143EF6B70(pLocal10, sub_0000000140A5EF10(&nLocal12, &nLocal11, nullptr), nullptr);
    void* pLocal13 = pArg1 + 5;
    int nLocal14 = 2;
    int nLocal15;
    sub_0000000143EF6B70(pLocal13, sub_0000000140A5EF10(&nLocal15, &nLocal14, nullptr), nullptr);
    void* pLocal16 = pArg1 + 6;
    int nLocal17 = 3;
    int nLocal18;
    sub_0000000143EF6B70(pLocal16, sub_0000000140A5EF10(&nLocal18, &nLocal17, nullptr), nullptr);
    void* pLocal19 = pArg1 + 7;
    int nLocal20 = 5;
    int nLocal21;
    sub_0000000143EF6B70(pLocal19, sub_0000000140A5EF10(&nLocal21, &nLocal20, nullptr), nullptr);
    void* pLocal22;
    void* pLocal23 = &pLocal22;
    int nLocal24 = 0;
    void* pLocal25 = sub_00000001410132E0((void**)pLocal23, &nLocal24, nullptr);
    void* pLocal26 = sub_000000014579E690(pArg1 + 1);
    void* pLocal27 = sub_000000014579E610(pArg1 + 1);
    Object_14579D1A0_1 tLocal28;
    void* pLocal29;
    *pArg1 = *(Object_14579D1A0*)sub_0000000140381240(&tLocal28, sub_000000014579E140(&pLocal29, pLocal27, pLocal26, pLocal25));
    return pArg1;
}
