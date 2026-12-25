// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F08D10;
struct Object_142F08D10_1;
struct Object_142F08D10_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_142F08D10
{
    char _unk0x00[0x5400];
    unsigned long long n5400;               // 0x5400
};

void* sub_0000000142F0E790(void*, void*);   // 0x0000000142F0E790
void* sub_0000000142F0F070(void*);   // 0x0000000142F0F070
void* sub_0000000142F0F120(void*, void*, int);   // 0x0000000142F0F120
int sub_0000000142F112E0(void*, void*);   // 0x0000000142F112E0

// 0x0000000142F08D10
void sub_0000000142F08D10(Object_142F08D10** pArg1, Object_142F08D10_1* pArg2, void* pArg3)
{
    for (unsigned long long nLocal1 = 0; nLocal1 < (*pArg1)->n5400; ++nLocal1)
    {
        Object_142F08D10* pLocal2;
        int nLocal3;
        if (pArg2->n18 & (nLocal3 = (pLocal2 = *pArg1, sub_0000000142F112E0(pLocal2, (void*)nLocal1))))
        {
            void* pLocal4;
            sub_0000000142F0E790(sub_0000000142F0F070(sub_0000000142F0F120(&pArg3, &pLocal4, 0)), &nLocal1);
        }
    }
}
