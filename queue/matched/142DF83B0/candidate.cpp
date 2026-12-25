// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF83B0;
struct Object_142DF83B0
{
    char _unk0x00[0x10];
};

extern unsigned char g_000000014B0224A7;   // 0x000000014B0224A7
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void sub_0000000142DAFB50(void*);   // 0x0000000142DAFB50

// 0x0000000142DF83B0
void sub_0000000142DF83B0(Object_142DF83B0* pArg1, unsigned int nArg2, int nArg3)
{
    do
    {
        if (!g_000000014B0224A7 && (nArg2 > nArg3 || !pArg1 && nArg2 != nArg3))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::TRangeDestructor<struct PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::SDrawnRendererCache,1>::Destroy", 144, (void*)"start <= end && (data != null || start == end)", (void*)"start <= end && (data != null || start == end)", (void*)"start <= end && (data != null || start == end)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0224A7 = 1;
            }
        }
    } while (0);
    int nLocal1 = nArg2 - nArg3;
    Object_142DF83B0* pLocal2 = &pArg1[(unsigned long long)(unsigned int)nArg3];
    while (nLocal1 < 0)
    {
        sub_0000000142DAFB50(&pLocal2[nLocal1]);
        ++nLocal1;
    }
}
