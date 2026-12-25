// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF3A20;
struct Object_142DF3A20
{
    char _unk0x00[0xF8];
    void* pF8;                              // 0xF8
    unsigned char n100;                     // 0x100
};

void _RawFree(void*, int, int, void*, void*, int, void*);   // 0x0000000141A38AD0

// 0x0000000142DF3A20
void sub_0000000142DF3A20(Object_142DF3A20* pArg1)
{
    if (pArg1->n100)
    {
        do
        {
            _RawFree(pArg1->pF8, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_parallel_sort.h", 100, (void*)"void __cdecl PopcornFX::TParallelSort<class PopcornFX::CTriangleSorter_Parallel_Policy>::Clean(void)");
            pArg1->pF8 = nullptr;
        } while (0);
    }
    pArg1->pF8 = nullptr;
    pArg1->n100 = 0;
}
