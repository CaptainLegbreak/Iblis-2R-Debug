// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140423920;
struct Object_140423920
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_0000000140423740(void*, unsigned char, void*, void*);   // 0x0000000140423740
void* sub_0000000140425C10(void*);   // 0x0000000140425C10
void* sub_0000000140425C20(void*);   // 0x0000000140425C20

// 0x0000000140423920
void* sub_0000000140423920(Object_140423920* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = *(void**)sub_0000000140425C20(pArg5);
    void* pLocal3 = pLocal2;
    void* pLocal4 = *(void**)sub_0000000140425C10(pArg4);
    void* pLocal5 = pLocal4;
    unsigned char nLocal6 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    unsigned char nLocal7 = nLocal6;
    sub_0000000140423740(pLocal1, nLocal7, pLocal5, pLocal3);
    return pArg1;
}
