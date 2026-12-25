// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BEE3A0;
struct Object_140BEE3A0
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140BED5E0(void*);   // 0x0000000140BED5E0
void* sub_0000000140BED600(void*, void*);   // 0x0000000140BED600
void* sub_0000000140BED880(void*, void*);   // 0x0000000140BED880
void* sub_0000000140BED8B0(void*, void*, void*);   // 0x0000000140BED8B0

// 0x0000000140BEE3A0
bool sub_0000000140BEE3A0(Object_140BEE3A0* pArg1)
{
    void* pLocal1 = *pArg1->p00;
    void* pLocal2 = sub_0000000140BED5E0(pArg1->p08);
    void* pLocal3 = *pArg1->p00;
    void* pLocal4 = sub_0000000140BED5E0(pArg1->p08);
    void* pLocal5 = sub_0000000140BED880(pLocal4, pLocal3);
    int nLocal6 = -1;
    void* pLocal7 = sub_0000000140BED8B0(pLocal2, pLocal5, &nLocal6);
    *pArg1->p00 = sub_0000000140BED600(pLocal2, pLocal7);
    return *pArg1->p00 != pLocal1;
}
