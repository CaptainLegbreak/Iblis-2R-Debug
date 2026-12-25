// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145CB7BDA[];   // 0x0000000145CB7BDA
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0

// 0x00000001408F9AF0
bool sub_00000001408F9AF0(char* pArg1, LootFilterString* pArg2, long long* pArg3, unsigned char nArg4)
{
    bool bLocal1 = false;
    sub_0000000140387B90(pArg2, g_0000000145CB7BDA);
    if (pArg1 && pArg1[0])
    {
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal3));
        Buffer tLocal4;
        sub_000000014039A230(&tLocal2, &tLocal4, nullptr, sub_0000000140397DD0(&tLocal2, 32, nullptr));
        if (!sub_00000001403975D0(&tLocal4))
        {
            bLocal1 = true;
            Erase(pArg2, &tLocal4);
            if (pArg3)
            {
                int nLocal5 = nArg4 ? 1 : 0;
                long long nLocal6 = (long long)sub_0000000140363840(&tLocal4) + (long long)nLocal5;
                void* pLocal7 = sub_0000000140363840(&tLocal2);
                long long nLocal8 = *(long long*)sub_00000001404856B0(&pLocal7, &nLocal6);
                *pArg3 = (long long)pArg1 + nLocal8;
            }
        }
        FreeBuffer(tLocal4);
        FreeBuffer(tLocal2);
    }
    return bLocal1;
}
