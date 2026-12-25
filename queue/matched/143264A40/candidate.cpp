// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143264A40;
struct Object_143264A40
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x6];
    unsigned char* p10;                     // 0x10
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0

// 0x0000000143264A40
void* sub_0000000143264A40(Object_143264A40* pArg1, FT_MemoryRec_FT* pArg2)
{
    unsigned char* pLocal1 = nullptr;
    unsigned char* pLocal2 = pArg1->p10;
    unsigned int nLocal3 = pArg1->n08;
    int nLocal4;
    pLocal1 = (unsigned char*)ft_mem_realloc(pArg2, 1, 0, nLocal3 + 1, nullptr, &nLocal4);
    if (nLocal4 != 0)
        return nullptr;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        unsigned int nLocal6 = *pLocal2;
        ++pLocal2;
        if (nLocal6 == 0)
            break;
        if (nLocal6 < 32 || nLocal6 > 127)
            nLocal6 = 63;
        pLocal1[(unsigned long long)nLocal5] = (unsigned char)nLocal6;
    }
    pLocal1[(unsigned long long)nLocal5] = 0;
    return pLocal1;
}
