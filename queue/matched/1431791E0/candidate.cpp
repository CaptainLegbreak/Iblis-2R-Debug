// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431791E0;
struct Object_1431791E0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

extern unsigned char g_000000014B078D1C;   // 0x000000014B078D1C
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_000000014317C400(void*);   // 0x000000014317C400

// 0x00000001431791E0
void* sub_00000001431791E0(Object_1431791E0* pArg1)
{
    do
    {
        if (!g_000000014B078D1C && !sub_000000014317C400(&pArg1->n118))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChain_SafeIterator<class PopcornFX::TCallbackChainBase<void __cdecl(unsigned __int64),0,class PopcornFX::Threads::CRWSpinLock> >::operator ->", 153, (void*)"m_CurCb.Valid()", (void*)"m_CurCb.Valid()", (void*)"m_CurCb.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B078D1C = 1;
            }
        }
    } while (0);
    return &pArg1->n118;
}
