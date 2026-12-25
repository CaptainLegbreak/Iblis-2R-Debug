// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A530C0;
struct Object_144A530C0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001404819E0(void*, void*, void*);   // 0x00000001404819E0
void* sub_000000014376F510(void*, void*, int);   // 0x000000014376F510
bool sub_0000000144A52BB0(void*, void*, void*, void*, unsigned int);   // 0x0000000144A52BB0
void* sub_0000000144A58630(void*, void*, void*);   // 0x0000000144A58630
void* sub_0000000144A588F0(void*, void*, void*, void*);   // 0x0000000144A588F0

// 0x0000000144A530C0
bool sub_0000000144A530C0(Object_144A530C0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned long long nLocal1 = 0;
    while (nLocal1 < (unsigned long long)sub_0000000140363840(pArg3))
    {
        nLocal1 = (unsigned long long)sub_00000001404819E0(pArg3, &pArg1->nA8, (void*)nLocal1);
        if (nLocal1 == -1)
            break;
        long long nLocal2 = nLocal1 + (long long)sub_0000000140363840(&pArg1->nA8);
        nLocal2 = (long long)sub_0000000144A58630(pArg3, &pArg1->n80, (void*)nLocal2);
        if (nLocal2 == -1)
            nLocal2 = (long long)sub_0000000140363840(pArg3);
        void* pLocal3 = nullptr;
        int nLocal4 = 16;
        long long nLocal5 = nLocal1 + (long long)sub_0000000140363840(&pArg1->nA8);
        Buffer tLocal6;
        void* pLocal7 = sub_000000014376F510(sub_000000014039A230(pArg3, &tLocal6, (void*)nLocal5, (void*)(nLocal2 - nLocal5)), &pLocal3, nLocal4);
        FreeBuffer(tLocal6);
        Buffer tLocal8;
        InlineString16(&tLocal8);
        if (!sub_0000000144A52BB0(pArg1, pArg2, pLocal7, &tLocal8, nArg4))
        {
            bool bLocal9 = false;
            FreeBuffer(tLocal8);
            return bLocal9;
        }
        long long nLocal10 = (long long)sub_0000000140396240(pArg3) + nLocal2;
        long long nLocal11 = (long long)sub_0000000140396240(pArg3) + nLocal1;
        sub_0000000144A588F0(pArg3, (void*)nLocal11, (void*)nLocal10, &tLocal8);
        FreeBuffer(tLocal8);
    }
    return true;
}
