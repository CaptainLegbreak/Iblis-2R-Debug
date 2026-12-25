// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct sub_00000001402B0650_Block;
struct Object_142DB13B0;
struct Object_142DB13B0_1;
struct Object_142DB13B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142DB13B0_1
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
extern unsigned char g_000000014B0224EB;   // 0x000000014B0224EB
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
void sub_0000000142DAE130(void*, void*);   // 0x0000000142DAE130
void* sub_0000000142DB0FB0(void*);   // 0x0000000142DB0FB0
int sub_0000000142E2D8D0(void*);   // 0x0000000142E2D8D0
void* sub_0000000142E2E160(void*);   // 0x0000000142E2E160
bool sub_0000000142E3B0A0(void*, int);   // 0x0000000142E3B0A0
int sub_0000000142E57E20(void*);   // 0x0000000142E57E20
void sub_0000000142E5F790(void*, int);   // 0x0000000142E5F790

// 0x0000000142DB13B0
void* sub_0000000142DB13B0(void* pArg1, Object_142DB13B0_1* pArg2, Object_142DB13B0* pArg3)
{
    do
    {
        if (!g_000000014B0224EB && &pArg3->n08 > sub_0000000142E2E160(pArg1))
        {
            void* pLocal1 = sub_0000000142E2E160(pArg1);
            if (pArg3 < (void*)((void**)pLocal1 + (unsigned int)sub_0000000142E2D8D0(pArg1)))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_Base<class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *,class PopcornFX::TArray_BaseContainerImpl<class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *> > >::PushBack", 450, (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())", (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())", (void*)"ureg(&element + 1) <= ureg(BaseImpl::_Data()) || ureg(&element) >= ureg(BaseImpl::_Data() + BaseImpl::_Count())"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0224EB = 1;
                }
            }
        }
    } while (false);
    unsigned int nLocal2 = sub_0000000142E2D8D0(pArg1);
    if (nLocal2 < (unsigned int)sub_0000000142E57E20(pArg1))
    {
L_2DB14A7:;
        sub_0000000142E5F790(pArg1, nLocal2 + 1);
        void* pLocal3 = sub_0000000142DB0FB0(pArg3);
        void* pLocal4 = (void**)sub_0000000142E2E160(pArg1) + nLocal2;
        sub_0000000142DAE130(pLocal4, pLocal3);
        sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal2);
        return pArg2;
    }
    if (sub_0000000142E3B0A0(pArg1, nLocal2 + 1))
    {
        goto L_2DB14A7;
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
