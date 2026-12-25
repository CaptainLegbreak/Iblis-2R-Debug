// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142E86560;
struct Object_142E86560
{
    void* _unk0x00[2];
};

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142D68D20(void*, void*);   // 0x0000000142D68D20
void* sub_0000000142D6B8C0(void*);   // 0x0000000142D6B8C0
void* sub_0000000142E7FD00(void*, void*);   // 0x0000000142E7FD00
bool sub_0000000142E81590(void*, int);   // 0x0000000142E81590
void* sub_0000000142E86560(Object_142E86560*);   // 0x0000000142E86560
void* sub_0000000142F66B40(void*);   // 0x0000000142F66B40
void* sub_0000000142F66C80(void*, void*);   // 0x0000000142F66C80
void* sub_000000014301F710(void*);   // 0x000000014301F710
void* sub_0000000143036A00(void*, void*, void*);   // 0x0000000143036A00

// 0x0000000143125EA0
bool sub_0000000143125EA0(int nArg1)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_00000001416F7360(GetInstance());
    void** pLocal3 = (void**)sub_0000000140672C60(pLocal2, nArg1);
    if (pLocal3)
    {
        void* pLocal4 = sub_0000000142F66B40(*pLocal3);
        if (sub_0000000142B16620(pLocal4) > nullptr)
        {
            for (long long nLocal5 = 0; !bLocal1 && (unsigned long long)nLocal5 < (unsigned long long)sub_0000000142B16620(pLocal4); ++nLocal5)
            {
                void* pLocal6 = sub_000000014301F710(*(void**)sub_000000014154A390(pLocal4, (void*)nLocal5));
                void* pLocal7 = sub_0000000142D6B8C0(pLocal6);
                void* pLocal8 = *pLocal3;
                int nLocal9 = (int)sub_0000000142F66C80(pLocal8, (void*)nLocal5);
                Object_142E86560 tLocal10;
                sub_0000000143036A00(pLocal6, &tLocal10, (void*)(long long)nLocal9);
                for (unsigned int nLocal11 = 0; (unsigned long long)nLocal11 < (unsigned long long)sub_0000000142E86560(&tLocal10); ++nLocal11)
                {
                    unsigned int* pLocal12 = (unsigned int*)sub_0000000142E7FD00(&tLocal10, (void*)(unsigned long long)nLocal11);
                    void* material = *(void**)sub_0000000142D68D20(pLocal7, (void*)(unsigned long long)*pLocal12);
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ppr_system.cpp"
                    D2_ASSERT(material);
                    if (sub_0000000142E81590(material, 16))
                    {
                        bLocal1 = true;
                        break;
                    }
                }
            }
        }
    }
    return bLocal1;
}
