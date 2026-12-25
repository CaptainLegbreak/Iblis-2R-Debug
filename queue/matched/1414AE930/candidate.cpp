// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct sub_00000001402B0650_Block;
struct Object_1414AE930;
struct Object_1414AE930_1;
struct Object_1414AE930_2;
struct Object_1414AE930
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1414AE930_1
{
    long long _unk0x00[8];
};
struct Object_1414AE930_2
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
extern unsigned char g_000000014AADC7BB;   // 0x000000014AADC7BB
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
void* sub_00000001414ADF90(void*, void*);   // 0x00000001414ADF90
void* sub_00000001414AE680(void*);   // 0x00000001414AE680
int sub_00000001414CD600(void*);   // 0x00000001414CD600
void* sub_00000001414CD640(void*);   // 0x00000001414CD640
bool sub_00000001414CD930(void*, int);   // 0x00000001414CD930
int sub_00000001414CDB50(void*);   // 0x00000001414CDB50
void sub_00000001414CE440(void*, int);   // 0x00000001414CE440
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here

// 0x00000001414AE930
void* sub_00000001414AE930(void* pArg1, Object_1414AE930_2* pArg2, Object_1414AE930* pArg3)
{
    do
    {
        if (!g_000000014AADC7BB && &pArg3->n40 > sub_00000001414CD640(pArg1) && pArg3 < (void*)(&((Object_1414AE930_1*)sub_00000001414CD640(pArg1))[(unsigned int)sub_00000001414CD600(pArg1)]))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<struct PopcornFX::SSimulationInterfaceDefinition::SValueOut,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SSimulationInterfaceDefinition::SValueOut,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SSimulationInterfaceDefinition::SValueOut> > >::PushBack", 450, (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())", (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())", (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADC7BB = 1;
            }
        }
    } while (false);
    unsigned int nLocal1 = sub_00000001414CD600(pArg1);
    if (nLocal1 < (unsigned int)sub_00000001414CDB50(pArg1))
    {
L_14AEA2D:;
        sub_00000001414CE440(pArg1, nLocal1 + 1);
        void* pLocal2 = sub_00000001414AE680(pArg3);
        void* pLocal3 = (Object_1414AE930_1*)sub_00000001414CD640(pArg1) + nLocal1;
        sub_00000001414ADF90(pLocal3, pLocal2);
        sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
        return pArg2;
    }
    if (sub_00000001414CD930(pArg1, nLocal1 + 1))
    {
        goto L_14AEA2D;
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
