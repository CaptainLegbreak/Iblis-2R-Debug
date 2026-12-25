// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140560E70;
struct Object_140560E70_1;
struct Object_140560E70_2;
struct Object_140560E70_2
{
    Object_140560E70_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140560E70_1
{
    Object_140560E70_2* p00;                // 0x00
};
struct Object_140560E70
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
bool sub_00000001403ED1E0(void*, void*, void*);   // 0x00000001403ED1E0
void* sub_00000001403EDCA0(void*, void*);   // 0x00000001403EDCA0
void* sub_000000014047CB10(void*, void*);   // 0x000000014047CB10
void* sub_000000014047EE60(void*);   // 0x000000014047EE60

// 0x0000000140560E70
void* sub_0000000140560E70(Object_140560E70* pArg1, void* pArg2)
{
    long long nLocal1 = 0;
    if (pArg1->p08)
    {
        unsigned char nLocal2;
        sub_000000014047CB10(pArg1, &nLocal2);
        unsigned char nLocal3;
        sub_00000001403EDCA0(pArg1, &nLocal3);
        long long nLocal4 = (long long)sub_00000001403ED120(&nLocal2, pArg2) & (long long)((char*)pArg1->p00 - 1);
        Object_140560E70_1* pLocal5 = (Object_140560E70_1*)(&pArg1->p08[nLocal4]);
        for (Object_140560E70_2* pLocal6 = pLocal5->p00; pLocal6; pLocal6 = pLocal6->p00)
        {
            if (sub_00000001403ED1E0(&nLocal3, pArg2, sub_000000014047EE60(&pLocal6->n08)))
            {
                ++nLocal1;
                if (0 != 1)
                    break;
            }
        }
    }
    return (void*)nLocal1;
}
