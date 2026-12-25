// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435444A0;
struct Object_1435444A0_1;
struct Object_1435444A0_1
{
    char _unk0x00[0x20];
};
struct Object_1435444A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_000000014353BD90(void*);   // 0x000000014353BD90
bool sub_0000000143546340(void*);   // 0x0000000143546340
void* sub_0000000143548CB0(void*);   // 0x0000000143548CB0
void* sub_0000000143548F60(void*);   // 0x0000000143548F60

// 0x00000001435444A0
void sub_00000001435444A0(Object_1435444A0* pArg1, unsigned int* pArg2, int* pArg3)
{
    int nLocal1 = 0x1000;
    *pArg2 = 0x1000;
    for (;;)
    {
        *pArg3 = sub_0000000143546340(&pArg1->n08) ? 0 : 1;
        unsigned int nLocal2 = 0;
        unsigned char nLocal3 = 0;
        void* pLocal4 = &pArg1->n08;
        Object_1435444A0_1* pLocal5 = (Object_1435444A0_1*)sub_0000000143548CB0(pLocal4);
        for (Object_1435444A0_1* pLocal6 = (Object_1435444A0_1*)sub_0000000143548F60(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_1435444A0_1* pLocal7 = pLocal5;
            unsigned int nLocal8 = sub_000000014353BD90(pLocal7);
            if (nLocal8 > *pArg2)
            {
                *pArg2 <<= 1;
                nLocal3 = 1;
                break;
            }
            nLocal2 += nLocal8;
            if (nLocal2 > *pArg2)
            {
                ++*pArg3;
                nLocal2 = nLocal8;
            }
        }
        if (!nLocal3)
            break;
    }
}
