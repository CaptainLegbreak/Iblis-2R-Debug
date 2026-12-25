// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct sub_00000001402B0650_Block;
struct Object_142DB1F50;
struct Object_142DB1F50_1;
struct Object_142DB1F50_2;
struct Object_142DB1F50
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142DB1F50_1
{
    long long _unk0x00[2];
};
struct Object_142DB1F50_2
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
extern unsigned char g_000000014B022556;   // 0x000000014B022556
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
void* sub_0000000142DAE830(void*, void*);   // 0x0000000142DAE830
void* sub_0000000142DB1020(void*);   // 0x0000000142DB1020
int sub_0000000142E2DA90(void*);   // 0x0000000142E2DA90
void* sub_0000000142E2E4A0(void*);   // 0x0000000142E2E4A0
bool sub_0000000142E3BA40(void*, int);   // 0x0000000142E3BA40
int sub_0000000142E57FC0(void*);   // 0x0000000142E57FC0
void sub_0000000142E5F930(void*, int);   // 0x0000000142E5F930

// 0x0000000142DB1F50
void* sub_0000000142DB1F50(void* pArg1, Object_142DB1F50_2* pArg2, Object_142DB1F50* pArg3)
{
    do
    {
        if (!g_000000014B022556 && &pArg3->n10 > sub_0000000142E2E4A0(pArg1) && pArg3 < (void*)(&((Object_142DB1F50_1*)sub_0000000142E2E4A0(pArg1))[(unsigned int)sub_0000000142E2DA90(pArg1)]))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<class PopcornFX::CFastDelegate_Slotable<void __cdecl(struct PopcornFX::Drawers::SBillboard_ExecPage const &)>,class PopcornFX::TArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(struct PopcornFX::Drawers::SBillboard_ExecPage const &)>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(struct PopcornFX::Drawers::SBillboard_ExecPage const &)> > > >::PushBack", 450, (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())", (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())", (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022556 = 1;
            }
        }
    } while (false);
    unsigned int nLocal1 = sub_0000000142E2DA90(pArg1);
    if (nLocal1 < (unsigned int)sub_0000000142E57FC0(pArg1))
    {
L_2DB204D:;
        sub_0000000142E5F930(pArg1, nLocal1 + 1);
        void* pLocal2 = sub_0000000142DB1020(pArg3);
        void* pLocal3 = (Object_142DB1F50_1*)sub_0000000142E2E4A0(pArg1) + nLocal1;
        sub_0000000142DAE830(pLocal3, pLocal2);
        sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
        return pArg2;
    }
    if (sub_0000000142E3BA40(pArg1, nLocal1 + 1))
    {
        goto L_2DB204D;
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
