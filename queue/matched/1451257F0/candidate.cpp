// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001404819E0(void*, void*, void*);   // 0x00000001404819E0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x00000001451257F0
void sub_00000001451257F0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001403975D0(pArg3))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(!token.empty())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\include\\blzExt\\string.h", 365);
        sub_0000000144FEBC80();
    }
    long long nLocal1 = 0;
    while (true)
    {
        long long nLocal2 = (long long)sub_00000001404819E0(pArg1, pArg3, (void*)nLocal1);
        if (nLocal2 == -1)
        {
            Buffer tLocal3;
            sub_00000001403363A0(pArg2, sub_000000014039A230(pArg1, &tLocal3, (void*)nLocal1, (void*)-1));
            FreeBuffer(tLocal3);
            break;
        }
        Buffer tLocal4;
        sub_00000001403363A0(pArg2, sub_000000014039A230(pArg1, &tLocal4, (void*)nLocal1, (void*)(nLocal2 - nLocal1)));
        FreeBuffer(tLocal4);
        nLocal1 = nLocal2 + (long long)sub_000000014033EFC0(pArg3);
    }
}
