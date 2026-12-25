// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E0C2C0;
struct Object_142E0C2C0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_000000014B021F80;   // 0x000000014B021F80
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142E2D9B0(void*);   // 0x0000000142E2D9B0
void* sub_0000000142E2E300(void*);   // 0x0000000142E2E300

// 0x0000000142E0C2C0
void* sub_0000000142E0C2C0(Object_142E0C2C0* pArg1)
{
    do
    {
        if (!g_000000014B021F80 && (unsigned int)sub_0000000142E2D9B0(pArg1) <= 0)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::SDrawCallDesc,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SDrawCallDesc,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SDrawCallDesc> > >::Last", 304, (void*)"BaseImpl::_Count() > 0", (void*)"BaseImpl::_Count() > 0", (void*)"BaseImpl::_Count() > 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F80 = 1;
            }
        }
    } while (0);
    long long nLocal1 = (long long)sub_0000000142E2E300(pArg1);
    long long nLocal2 = (unsigned long long)(unsigned int)(sub_0000000142E2D9B0(&pArg1->n00) - 1) * 104;
    return (void*)(nLocal1 + nLocal2);
}
