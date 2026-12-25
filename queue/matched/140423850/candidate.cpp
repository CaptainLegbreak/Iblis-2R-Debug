// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140423850;
struct Object_140423850_1;
struct Object_140423850_1
{
    char _unk0x00[0x8];
};
struct Object_140423850
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_00000001404236C0(void*, unsigned char, void*, void*);   // 0x00000001404236C0
void* sub_0000000140425C00(void*);   // 0x0000000140425C00
void* sub_0000000140425C10(void*);   // 0x0000000140425C10

// 0x0000000140423850
void* sub_0000000140423850(Object_140423850* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2;
    Object_140423850_1* pLocal3 = (Object_140423850_1*)(&pLocal2);
    *pLocal3 = *(Object_140423850_1*)sub_0000000140425C00(pArg5);
    void* pLocal4 = *(void**)sub_0000000140425C10(pArg4);
    unsigned char nLocal5 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    sub_00000001404236C0(pLocal1, nLocal5, pLocal4, pLocal3);
    return pArg1;
}
