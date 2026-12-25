// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451431D0;
struct Object_1451431D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_0000000145144370(void*, void*, unsigned char, unsigned char);   // 0x0000000145144370

// 0x00000001451431D0
void* sub_00000001451431D0(void* pArg1, Object_1451431D0* pArg2)
{
    void* pLocal1 = sub_0000000145039AC0(pArg1, (void*)"|");
    void* pLocal2 = pArg2->p00;
    sub_0000000145039AC0(sub_00000001403BD140(pLocal1, pLocal2), (void*)"=");
    unsigned char nLocal3;
    unsigned char nLocal4;
    sub_0000000145144370(pArg1, pArg2->p08, nLocal3, nLocal4);
    return pArg1;
}
