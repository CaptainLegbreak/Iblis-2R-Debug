// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE9F30;
struct Object_142DE9F30_1;
struct Object_142DE9F30_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142DE9F30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern unsigned char g_000000014B0224AC;   // 0x000000014B0224AC
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
void* sub_0000000142DE9EA0(long long*, long long*);   // 0x0000000142DE9EA0
void sub_0000000142E2C050(void*);   // 0x0000000142E2C050

// 0x0000000142DE9F30
void* sub_0000000142DE9F30(Object_142DE9F30* pArg1, Object_142DE9F30_1* pArg2)
{
    sub_0000000142E2C050(pArg1);
    sub_0000000142E2C050(pArg2);
    do
    {
        if (!g_000000014B0224AC && pArg1->p08 != pArg2->p08)
        {
            switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::SDrawCallDesc *,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SDrawCallDesc *,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SDrawCallDesc *> > >::TDebugContiguousBaseIterator<struct PopcornFX::SDrawCallDesc *,class PopcornFX::TArray_Base<struct PopcornFX::SDrawCallDesc *,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SDrawCallDesc *,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SDrawCallDesc *> > > >::operator -", 203, (void*)"m_Owner == other.m_Owner", (void*)"m_Owner == other.m_Owner", (void*)"unrelated iterators."))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0224AC = 1;
            }
        }
    } while (0);
    return sub_0000000142DE9EA0((long long*)pArg1, (long long*)pArg2);
}
