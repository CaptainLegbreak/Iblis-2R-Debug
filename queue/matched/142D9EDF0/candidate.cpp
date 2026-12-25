// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DB3E30;
struct Object_142DD51A0;
struct Object_142DD6660;
struct Object_142DD68C0;
struct Object_142DD69F0;
struct Object_142DD8920;
struct Object_142DD9020;
struct Object_142DD99F0;
struct Object_142DD9BB0;
struct Object_142D9EDF0;
struct Object_142D9EDF0_1;
struct Object_142D9EDF0_2;
struct Object_142D9EDF0
{
    long long _unk0x00[2];
};
struct Object_142D9EDF0_1
{
    void* _unk0x00[2];
};
struct Object_142D9EDF0_2
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
};

extern char g_0000000149A66588[];   // 0x0000000149A66588
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000141A36D90(void*, float, float, float);   // 0x0000000141A36D90
void* sub_0000000141A5BF80(void*, int, void*, void*, int, void*, void*);   // 0x0000000141A5BF80
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014214AF60(void*);   // 0x000000014214AF60
int sub_0000000142DA4CF0(void*);   // 0x0000000142DA4CF0
void* sub_0000000142DB3E30(Object_142DB3E30*, void*);   // 0x0000000142DB3E30
void* sub_0000000142DB3EE0(void*, void*);   // 0x0000000142DB3EE0
void* sub_0000000142DB3F90(void*, void*);   // 0x0000000142DB3F90
void* sub_0000000142DB4040(void*, void*);   // 0x0000000142DB4040
void* sub_0000000142DB40F0(void*, void*);   // 0x0000000142DB40F0
void* sub_0000000142DB41A0(void*, void*);   // 0x0000000142DB41A0
void* sub_0000000142DB4250(void*, void*);   // 0x0000000142DB4250
void* sub_0000000142DB4300(void*, void*);   // 0x0000000142DB4300
void* sub_0000000142DB43B0(void*, void*);   // 0x0000000142DB43B0
void* sub_0000000142DB4460(void*, void*);   // 0x0000000142DB4460
void* sub_0000000142DB4510(void*, void*);   // 0x0000000142DB4510
void* sub_0000000142DB45C0(void*, void*);   // 0x0000000142DB45C0
void* sub_0000000142DB4670(void*, void*);   // 0x0000000142DB4670
void* sub_0000000142DD51A0(Object_142DD51A0*);   // 0x0000000142DD51A0
void* sub_0000000142DD51F0(void*);   // 0x0000000142DD51F0
void* sub_0000000142DD5240(void*);   // 0x0000000142DD5240
void* sub_0000000142DD5290(void*);   // 0x0000000142DD5290
void* sub_0000000142DD6660(Object_142DD6660*);   // 0x0000000142DD6660
void* sub_0000000142DD6790(void*);   // 0x0000000142DD6790
void* sub_0000000142DD68C0(Object_142DD68C0*);   // 0x0000000142DD68C0
void* sub_0000000142DD69F0(Object_142DD69F0*);   // 0x0000000142DD69F0
void* sub_0000000142DD8920(Object_142DD8920*);   // 0x0000000142DD8920
void* sub_0000000142DD9020(Object_142DD9020*);   // 0x0000000142DD9020
void* sub_0000000142DD99F0(Object_142DD99F0*);   // 0x0000000142DD99F0
void* sub_0000000142DD9AD0(void*);   // 0x0000000142DD9AD0
void* sub_0000000142DD9BB0(Object_142DD9BB0*);   // 0x0000000142DD9BB0

namespace PopcornDrawCallBuilder {
// 0x0000000142D9EDF0
void* CreateBillboardingBatch(void* pArg1, int nArg2, void* pArg3, unsigned char nArg4)
{
    Object_142D9EDF0 tLocal2;
    static int s_t149A665A4 = sub_0000000142DA4CF0(sub_0000000141A36D90(&tLocal2, 1.0f, 0.0f, 0.0f));
    Object_142D9EDF0_1 tLocal3;
    tracy::ZoneScoped(&tLocal3, g_0000000149A66588, 1);
    void* pLocal4 = 0;
    if (!nArg4)
    {
        Object_142D9EDF0_2* pLocal5 = (Object_142D9EDF0_2*)sub_000000014214AF60(pArg3);
        switch (nArg2)
        {
        case 0:
        {
            if (pLocal5->n5C == 1)
            {
                void* pLocal6 = sub_0000000141A5BF80((void*)2616, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAE2, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                pLocal4 = sub_0000000142DB40F0(pLocal6 ? sub_0000000142DD6660((Object_142DD6660*)pLocal6) : 0, pLocal5);
            }
            else
            {
                if (pLocal5->n5C == 4)
                {
                    void* pLocal7 = sub_0000000141A5BF80((void*)3336, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAE4, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                    pLocal4 = sub_0000000142DB4300(pLocal7 ? sub_0000000142DD69F0((Object_142DD69F0*)pLocal7) : 0, pLocal5);
                }
                else
                {
                    if (pLocal5->n5C == 5)
                    {
                        void* pLocal8 = sub_0000000141A5BF80((void*)2616, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAE6, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                        pLocal4 = sub_0000000142DB41A0(pLocal8 ? sub_0000000142DD6790(pLocal8) : 0, pLocal5);
                    }
                    else
                    {
                        if (pLocal5->n5C == 7)
                        {
                            void* pLocal9 = sub_0000000141A5BF80((void*)3040, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAE8, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                            pLocal4 = sub_0000000142DB4250(pLocal9 ? sub_0000000142DD68C0((Object_142DD68C0*)pLocal9) : 0, pLocal5);
                        }
                    }
                }
            }
            break;
        }
        case 1:
        {
            if (pLocal5->n5C == 1)
            {
                void* pLocal10 = sub_0000000141A5BF80((void*)1832, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAEC, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                pLocal4 = sub_0000000142DB4510(pLocal10 ? sub_0000000142DD99F0((Object_142DD99F0*)pLocal10) : 0, pLocal5);
            }
            else
            {
                if (pLocal5->n5C == 4)
                {
                    void* pLocal11 = sub_0000000141A5BF80((void*)2552, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAEE, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                    pLocal4 = sub_0000000142DB4670(pLocal11 ? sub_0000000142DD9BB0((Object_142DD9BB0*)pLocal11) : 0, pLocal5);
                }
                else
                {
                    if (pLocal5->n5C == 5)
                    {
                        void* pLocal12 = sub_0000000141A5BF80((void*)1832, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAF0, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                        pLocal4 = sub_0000000142DB45C0(pLocal12 ? sub_0000000142DD9AD0(pLocal12) : 0, pLocal5);
                    }
                }
            }
            break;
        }
        case 2:
        {
            if (pLocal5->n5C == 2)
            {
                void* pLocal13 = sub_0000000141A5BF80((void*)1752, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAF4, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                pLocal4 = sub_0000000142DB3E30(pLocal13 ? (Object_142DB3E30*)sub_0000000142DD51A0((Object_142DD51A0*)pLocal13) : 0, pLocal5);
            }
            else
            {
                if (pLocal5->n5C == 4)
                {
                    void* pLocal14 = sub_0000000141A5BF80((void*)1776, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAF6, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                    pLocal4 = sub_0000000142DB4040(pLocal14 ? sub_0000000142DD5290(pLocal14) : 0, pLocal5);
                }
                else
                {
                    if (pLocal5->n5C == 6)
                    {
                        void* pLocal15 = sub_0000000141A5BF80((void*)1096, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAF8, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                        pLocal4 = sub_0000000142DB3EE0(pLocal15 ? sub_0000000142DD51F0(pLocal15) : 0, pLocal5);
                    }
                    else
                    {
                        if (pLocal5->n5C == 7)
                        {
                            void* pLocal16 = sub_0000000141A5BF80((void*)1480, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAFA, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                            pLocal4 = sub_0000000142DB3F90(pLocal16 ? sub_0000000142DD5240(pLocal16) : 0, pLocal5);
                        }
                        else
                        {
                            if (pLocal5->n5C == 5)
                            {
                                void* pLocal17 = sub_0000000141A5BF80((void*)1056, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAFC, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
                                pLocal4 = sub_0000000142DB4460(pLocal17 ? sub_0000000142DD9020((Object_142DD9020*)pLocal17) : 0, pLocal5);
                            }
                        }
                    }
                }
            }
            break;
        }
        case 5:
        {
            void* pLocal18 = sub_0000000141A5BF80((void*)1048, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xAFF, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl PopcornDrawCallBuilder::CreateBillboardingBatch(enum PopcornFX::ERendererClass,const class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> &,bool)", sub_00000001414CD030());
            pLocal4 = sub_0000000142DB43B0(pLocal18 ? sub_0000000142DD8920((Object_142DD8920*)pLocal18) : 0, pLocal5);
        }
        }
    }
    void* pLocal1 = pLocal4;
    sub_000000014033AAB0(&tLocal3);
    return pLocal1;
}
}
