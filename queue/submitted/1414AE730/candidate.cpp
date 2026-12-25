// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct sub_00000001402B0650_Block;
struct Object_1414AE730;
struct Object_1414AE730_1;
struct Object_1414AE730_2;
struct Object_1414AE730
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1414AE730_1
{
    long long _unk0x00[3];
};
struct Object_1414AE730_2
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
extern unsigned char g_000000014AADC7BA;   // 0x000000014AADC7BA
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
void* sub_00000001414ADF00(void*, void*);   // 0x00000001414ADF00
void* sub_00000001414AE670(void*);   // 0x00000001414AE670
int sub_00000001414CD5E0(void*);   // 0x00000001414CD5E0
void* sub_00000001414CD620(void*);   // 0x00000001414CD620
unsigned char sub_00000001414CD850(void*, unsigned int);   // 0x00000001414CD850
int sub_00000001414CDB30(void*);   // 0x00000001414CDB30
void sub_00000001414CE420(void*, int);   // 0x00000001414CE420
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here

// 0x00000001414AE730
void* sub_00000001414AE730(void* pArg1, Object_1414AE730_2* pArg2, Object_1414AE730* pArg3)
{
    do
    {
        if (!g_000000014AADC7BA && &pArg3->n18 > sub_00000001414CD620(pArg1) && pArg3 < (void*)(&((Object_1414AE730_1*)sub_00000001414CD620(pArg1))[(unsigned int)sub_00000001414CD5E0(pArg1)]))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<struct PopcornFX::SSimulationInterfaceDefinition::SValueIn,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SSimulationInterfaceDefinition::SValueIn,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SSimulationInterfaceDefinition::SValueIn> > >::PushBack", 450, (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())", (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())", (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADC7BA = 1;
            }
        }
    } while (false);
    unsigned int nLocal1 = sub_00000001414CD5E0(pArg1);
    if (nLocal1 < (unsigned int)sub_00000001414CDB30(pArg1))
    {
L_14AE82D:;
        sub_00000001414CE420(pArg1, nLocal1 + 1);
        void* pLocal2 = sub_00000001414AE670(pArg3);
        void* pLocal3 = (Object_1414AE730_1*)sub_00000001414CD620(pArg1) + nLocal1;
        sub_00000001414ADF00(pLocal3, pLocal2);
        sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
        return pArg2;
    }
    if (sub_00000001414CD850(pArg1, nLocal1 + 1))
    {
        goto L_14AE82D;
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
