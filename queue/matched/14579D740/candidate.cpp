// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14579D740;
struct Object_14579D740_1;
struct Object_14579D740_1
{
    void* _unk0x00[2];
};
struct Object_14579D740
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

extern char g_000000014B89D470[];   // 0x000000014B89D470
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
void* sub_00000001410132E0(void**, int*, void*);   // 0x00000001410132E0
void* sub_000000014579E1E0(void*, void*, void*, void*);   // 0x000000014579E1E0
void* sub_000000014579E620(void*);   // 0x000000014579E620
void* sub_000000014579E8E0(void*);   // 0x000000014579E8E0
void* sub_000000014579E8F0(void*);   // 0x000000014579E8F0

// 0x000000014579D740
void* sub_000000014579D740(Object_14579D740* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014579E8F0(g_000000014B89D470);
    void* pLocal2 = (void*)(unsigned long long)pArg1->n08;
    void* pLocal3 = sub_000000014579E8E0(pLocal1);
    long long nLocal4 = *(long long*)sub_00000001404856B0(&pLocal3, &pLocal2);
    void* pLocal5;
    void* pLocal6 = &pLocal5;
    int nLocal7 = 0;
    void* pLocal8 = sub_00000001410132E0((void**)pLocal6, &nLocal7, nullptr);
    void* pLocal9 = &((void**)sub_000000014579E620(pLocal1))[nLocal4];
    void* pLocal10 = sub_000000014579E620(pLocal1);
    Object_14579D740_1 tLocal11;
    sub_0000000140381240(pArg2, sub_000000014579E1E0(&tLocal11, pLocal10, pLocal9, pLocal8));
    return pArg2;
}
