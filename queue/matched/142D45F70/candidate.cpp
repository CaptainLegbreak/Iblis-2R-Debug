// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D45F70;
struct Object_142D45F70_1;
struct Object_142D45F70_2;
struct Object_142D45F70_2
{
    Object_142D45F70_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142D45F70_1
{
    Object_142D45F70_2* p00;                // 0x00
};
struct Object_142D45F70
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

bool sub_0000000142D3F5A0(void*, void*, void*);   // 0x0000000142D3F5A0
void* sub_0000000142D3F6A0(void*, void*);   // 0x0000000142D3F6A0
void* sub_0000000142D42E10(void*, void*);   // 0x0000000142D42E10
void* sub_0000000142D43DE0(void*, void*);   // 0x0000000142D43DE0
void* sub_0000000142D47120(void*);   // 0x0000000142D47120

// 0x0000000142D45F70
void* sub_0000000142D45F70(Object_142D45F70* pArg1, void** pArg2)
{
    long long nLocal1 = 0;
    if (pArg1->p08)
    {
        unsigned char nLocal2;
        sub_0000000142D43DE0(pArg1, &nLocal2);
        unsigned char nLocal3;
        sub_0000000142D42E10(pArg1, &nLocal3);
        long long nLocal4 = (long long)sub_0000000142D3F6A0(&nLocal2, *pArg2) & (long long)((char*)pArg1->p00 - 1);
        Object_142D45F70_1* pLocal5 = (Object_142D45F70_1*)(&pArg1->p08[nLocal4]);
        for (Object_142D45F70_2* pLocal6 = pLocal5->p00; pLocal6; pLocal6 = pLocal6->p00)
        {
            if (sub_0000000142D3F5A0(&nLocal3, pArg2, sub_0000000142D47120(&pLocal6->n08)))
            {
                ++nLocal1;
                if (0 != 1)
                    break;
            }
        }
    }
    return (void*)nLocal1;
}
