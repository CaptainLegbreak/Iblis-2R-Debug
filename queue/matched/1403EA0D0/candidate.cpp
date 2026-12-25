// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EA0D0;
struct Object_1403EA0D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403EA1E0(void*, unsigned char, int, unsigned char);   // 0x00000001403EA1E0
void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_00000001403EB6E0(void*);   // 0x00000001403EB6E0

// 0x00000001403EA0D0
void* sub_00000001403EA0D0(Object_1403EA0D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2 = *(unsigned char*)sub_00000001403EB6D0(pArg5);
    unsigned char nLocal3 = nLocal2;
    int nLocal4 = *(int*)sub_00000001403EB6E0(pArg4);
    int nLocal5 = nLocal4;
    unsigned char nLocal6 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    unsigned char nLocal7 = nLocal6;
    sub_00000001403EA1E0(pLocal1, nLocal7, nLocal5, nLocal3);
    return pArg1;
}
