// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD2A0;
struct Object_1431FD2A0
{
    FT_MemoryRec_FT* p00;                   // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x8];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2B];
    void** p40;                             // 0x40
    void* p48;                              // 0x48
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001432007B0(void*);   // 0x00000001432007B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431FD2A0
int sub_00000001431FD2A0(Object_1431FD2A0* pArg1)
{
    FT_MemoryRec_FT* pLocal1 = pArg1->p00;
    int nLocal2;
    pArg1->p40 = (void**)ft_mem_realloc(pLocal1, 8, 0, pArg1->n08 << 1, nullptr, &nLocal2);
    if (nLocal2 == 0)
    {
        pArg1->n14 = 1;
        pArg1->p48 = &pArg1->p40[(unsigned long long)pArg1->n08];
        sub_00000001432007B0(pArg1);
    }
    return nLocal2;
}
