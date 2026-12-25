// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct FT_MemoryRec_FT FT_MemoryRec_FT;
typedef struct FT_StreamRec_ FT_StreamRec_;
typedef struct Object_1431FD090 Object_1431FD090;
struct FT_StreamRec_
{
    char _unk0x00[0x30];
    FT_MemoryRec_FT* p30;                   // 0x30
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
signed char FT_Stream_GetChar(FT_StreamRec_*);   // 0x0000000143201920
unsigned short sub_0000000143201980(void*);   // 0x0000000143201980

// 0x0000000143219140
void* sub_0000000143219140(FT_StreamRec_* pArg1, int nArg2, unsigned int nArg3)
{
    unsigned short* pLocal1 = 0;
    FT_MemoryRec_FT* pLocal2 = pArg1->p30;
    int nLocal3 = 0;
    nLocal3 = nLocal3;
    if (nArg3 > nArg2)
    {
        do
        {
        } while (0);
        return 0;
    }
    pLocal1 = (unsigned short*)ft_mem_realloc(pLocal2, 2, 0, nArg3, 0, &nLocal3);
    if (nLocal3 != 0)
        return 0;
    unsigned int nLocal4 = 0;
    while (nLocal4 < nArg3)
    {
        int nLocal5 = (unsigned char)FT_Stream_GetChar(pArg1);
        unsigned int nLocal6 = nLocal5 & 0x3F;
        unsigned int nLocal7;
        if (nLocal5 & 0x80)
        {
            nLocal7 = 0;
            for (; nLocal7 <= nLocal6 && nLocal4 < nArg3; ++nLocal7)
            {
                pLocal1[(unsigned long long)nLocal4] = 0;
                ++nLocal4;
            }
        }
        else if (nLocal5 & 0x40)
        {
            nLocal7 = 0;
            for (; nLocal7 <= nLocal6 && nLocal4 < nArg3; ++nLocal7)
            {
                pLocal1[(unsigned long long)nLocal4] = sub_0000000143201980(pArg1);
                ++nLocal4;
            }
        }
        else
        {
            nLocal7 = 0;
            for (; nLocal7 <= nLocal6 && nLocal4 < nArg3; ++nLocal7)
            {
                pLocal1[(unsigned long long)nLocal4] = FT_Stream_GetChar(pArg1);
                ++nLocal4;
            }
        }
        if (nLocal7 <= nLocal6)
        {
            do
            {
                sub_00000001431FD090((Object_1431FD090*)pLocal2, pLocal1);
                pLocal1 = 0;
            } while (0);
            return 0;
        }
    }
    return pLocal1;
}
