// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFCB30;

extern unsigned char g_000000014B022432;   // 0x000000014B022432
extern unsigned char g_000000014B022433;   // 0x000000014B022433
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void sub_0000000142DF6880(void*, void*, unsigned int, unsigned int);   // 0x0000000142DF6880
int sub_0000000142DF6F70(void*);   // 0x0000000142DF6F70
void* sub_0000000142DF71A0(void*);   // 0x0000000142DF71A0
bool sub_0000000142DFCB30(Object_142DFCB30*);   // 0x0000000142DFCB30
int sub_0000000142E2D990(void*);   // 0x0000000142E2D990
void* sub_0000000142E2E2C0(void*);   // 0x0000000142E2E2C0
void sub_0000000142E2EA10(void*, int, int);   // 0x0000000142E2EA10
int sub_0000000142E57EE0(void*);   // 0x0000000142E57EE0
void* sub_0000000142E58ED0(void*);   // 0x0000000142E58ED0
bool sub_0000000142E595B0(void*, unsigned int);   // 0x0000000142E595B0
void sub_0000000142E5F850(void*, int);   // 0x0000000142E5F850

// 0x0000000142DB4DC0
void sub_0000000142DB4DC0(void* pArg1, Object_142DFCB30* pArg2)
{
    if ((unsigned long long)sub_0000000142DF71A0(pArg2) != (unsigned long long)sub_0000000142E58ED0(pArg1))
    {
        sub_0000000142E2EA10(pArg1, 0, sub_0000000142E2D990(pArg1));
        sub_0000000142E5F850(pArg1, 0);
        if (!sub_0000000142DFCB30(pArg2))
        {
            unsigned int nLocal1 = sub_0000000142DF6F70(pArg2);
            if (nLocal1 <= sub_0000000142E57EE0(pArg1) || sub_0000000142E595B0(pArg1, nLocal1))
            {
                sub_0000000142E5F850(pArg1, nLocal1);
                sub_0000000142DF6880(sub_0000000142E2E2C0(pArg1), pArg2, 0, nLocal1);
            }
        }
        return;
    }
    do
    {
        if (!g_000000014B022432 && sub_0000000142DF71A0(pArg2))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo> > >::_Copy", 209, (void*)"copyFrom.Data() == null", (void*)"copyFrom.Data() == null", (void*)"copyFrom.Data() == null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022432 = 1;
            }
        }
    } while (0);
    do
    {
        if (!g_000000014B022433 && sub_0000000142DF6F70(pArg2) != sub_0000000142E2D990(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo> > >::_Copy", 210, (void*)"copyFrom.Count() == BaseImpl::_Count()", (void*)"copyFrom.Count() == BaseImpl::_Count()", (void*)"copyFrom.Count() == BaseImpl::_Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022433 = 1;
            }
        }
    } while (0);
}
