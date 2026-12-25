// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408747E0;
struct Object_1408747E0_1;
struct Object_1408747E0_2;
struct Object_1408747E0_2
{
    void** p00;                             // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1408747E0_1
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};
struct Object_1408747E0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001408733B0(void*, void*, void*, unsigned char);   // 0x00000001408733B0
void* sub_00000001408759E0(void*);   // 0x00000001408759E0
void* sub_0000000140875BC0(void*);   // 0x0000000140875BC0
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540

// 0x00000001408747E0
bool sub_00000001408747E0(Object_1408747E0_1* pArg1, void* pArg2)
{
    Object_1408747E0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140875BC0(&pArg1->n120);
    void* pLocal5 = sub_00000001408759E0(&pArg1->n120);
    Object_1408747E0_2* pLocal6 = (Object_1408747E0_2*)sub_00000001408733B0(pLocal5, pLocal4, &pArg2, nLocal3);
    if ((void*)pLocal6 != (void*)sub_0000000140875BC0(&pArg1->n120))
    {
        Object_1408747E0_1* pLocal7;
        return pLocal6->n08 && (pLocal7 = pArg1, sub_000000014299D540(pLocal7, *pLocal6->p00, nullptr));
    }
    return true;
}
