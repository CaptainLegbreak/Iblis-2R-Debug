// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_14322D790;
struct Object_14322D790
{
    FT_MemoryRec_FT** p00;                  // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    void* p38;                              // 0x38
    unsigned short n40;                     // 0x40
    unsigned short n42;                     // 0x42
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x000000014322D790
int sub_000000014322D790(Object_14322D790* pArg1, int nArg2, void* pArg3, FT_MemoryRec_FT** pArg4, int nArg5, unsigned short nArg6, unsigned short nArg7)
{
    FT_MemoryRec_FT* pLocal1 = *pArg4;
    memset(pArg1, 0, 72);
    pArg1->n34 = nArg2;
    pArg1->p38 = pArg3;
    pArg1->p00 = pArg4;
    pArg1->n40 = nArg6;
    pArg1->n42 = nArg7;
    int nLocal2;
    pArg1->p20 = ft_mem_realloc(pLocal1, 8, 0, nArg5, nullptr, &nLocal2);
    if (nLocal2 != 0)
    {
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal1, pArg1->p20);
            pArg1->p20 = nullptr;
        } while (0);
    }
    else
    {
        pArg1->n30 = nArg5;
        pArg1->p28 = pArg1->p20;
    }
    return nLocal2;
}
