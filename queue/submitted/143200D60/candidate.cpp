// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_143200C90_1;
struct Object_143200C90_1
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    void*** p20;                            // 0x20
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void* sub_0000000143200C90(void*, Object_143200C90_1*);   // 0x0000000143200C90

// 0x0000000143200D60
int sub_0000000143200D60(Object_143200C90_1* pArg1, FT_MemoryRec_FT* pArg2)
{
    void*** pLocal1 = pArg1->p20;
    unsigned int nLocal2 = pArg1->n04;
    int nLocal3 = 0;
    pArg1->n04 <<= 1;
    pArg1->n00 = pArg1->n04 / 3;
    pArg1->p20 = (void***)ft_mem_realloc(pArg2, 8, 0, pArg1->n04, nullptr, &nLocal3);
    if (nLocal3 != 0)
    {
    }
    else
    {
        unsigned int nLocal4 = 0;
        for (void*** pLocal5 = pLocal1; nLocal4 < nLocal2; ++nLocal4, ++pLocal5)
        {
            if (*pLocal5)
            {
                void*** pLocal6 = (void***)sub_0000000143200C90(**pLocal5, pArg1);
                *pLocal6 = *pLocal5;
            }
        }
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pArg2, pLocal1);
            pLocal1 = nullptr;
        } while (0);
    }
    return nLocal3;
}
