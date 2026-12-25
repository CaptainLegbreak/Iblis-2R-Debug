// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E0C3B0;
struct Object_142E0C3B0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_000000014B022523;   // 0x000000014B022523
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142E2DA70(void*);   // 0x0000000142E2DA70
void* sub_0000000142E2E460(void*);   // 0x0000000142E2E460

// 0x0000000142E0C3B0
void* sub_0000000142E0C3B0(Object_142E0C3B0* pArg1)
{
    do
    {
        if (!g_000000014B022523 && (unsigned int)sub_0000000142E2DA70(pArg1) <= 0)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::SGeneratedInputs::SViewGeneratedInputs,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SGeneratedInputs::SViewGeneratedInputs,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SGeneratedInputs::SViewGeneratedInputs> > >::Last", 304, (void*)"BaseImpl::_Count() > 0", (void*)"BaseImpl::_Count() > 0", (void*)"BaseImpl::_Count() > 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022523 = 1;
            }
        }
    } while (0);
    long long nLocal1 = (long long)sub_0000000142E2E460(pArg1);
    long long nLocal2 = (unsigned long long)(unsigned int)(sub_0000000142E2DA70(&pArg1->n00) - 1) << 3;
    return (void*)(nLocal1 + nLocal2);
}
