// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AFM_StreamRec_FT;
struct Object_14323BD70;
struct Object_14323BD70
{
    char _unk0x00[0x8];
    AFM_StreamRec_FT* p08;                  // 0x08
};
struct AFM_StreamRec_FT
{
    long long cursor;                       // 0x00
    char _unk0x08[0x10];
    int status;                             // 0x18
};

char* sub_000000014323C9B0(AFM_StreamRec_FT*);   // 0x000000014323C9B0
char* sub_000000014323CAB0(AFM_StreamRec_FT*);   // 0x000000014323CAB0

// 0x000000014323BD70
void* sub_000000014323BD70(Object_14323BD70* pArg1, unsigned char nArg2, void** pArg3)
{
    AFM_StreamRec_FT* pLocal1 = pArg1->p08;
    char* pLocal2 = nullptr;
    if (nArg2)
    {
        while (true)
        {
            if (pLocal1->status < 2)
                sub_000000014323CAB0(pLocal1);
            pLocal1->status = 0;
            pLocal2 = sub_000000014323C9B0(pLocal1);
            if (!pLocal2 && pLocal1->status < 3 && pLocal1->status >= 2)
                continue;
            break;
        }
    }
    else
    {
        while (true)
        {
            while (pLocal1->status < 1)
            {
                sub_000000014323C9B0(pLocal1);
            }
            pLocal1->status = 0;
            pLocal2 = sub_000000014323C9B0(pLocal1);
            if (!pLocal2 && pLocal1->status < 3 && pLocal1->status >= 1)
                continue;
            break;
        }
    }
    if (pArg3)
        *pArg3 = pLocal2 ? (void*)(pLocal1->cursor - (long long)pLocal2 - 1) : nullptr;
    return pLocal2;
}
