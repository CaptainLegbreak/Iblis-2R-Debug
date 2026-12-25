// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143170580;
struct Object_143170580_1;
struct Object_143182690;
struct Object_14319A640;
struct Object_1431A5BC0;
struct Object_1431B44D0;
struct Object_1431C3B10;
struct Object_1431D2F90;
struct Object_1431DA0E0;
struct Object_142D9E5B0;
struct Object_142D9E5B0_1;
struct Object_142D9E5B0_2;
struct Object_142D9E5B0_3;
struct Object_142D9E5B0_4;
struct Object_142D9E5B0
{
    long long _unk0x00[2];
};
struct Object_142D9E5B0_1
{
    void* _unk0x00[2];
};
struct Object_142D9E5B0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    Object_142D9E5B0_3* p20;            // 0x20
};
struct Object_142D9E5B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D9E5B0_4
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

extern char g_0000000149A66560[];   // 0x0000000149A66560
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000141A36D90(void*, float, float, float);   // 0x0000000141A36D90
void* sub_0000000141A5BF80(void*, int, void*, void*, int, void*, void*);   // 0x0000000141A5BF80
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141C8F350(void*);   // 0x0000000141C8F350
bool sub_000000014252ABF0(void*, void*, int, int);   // 0x000000014252ABF0
int sub_0000000142DA4CF0(void*);   // 0x0000000142DA4CF0
void* sub_0000000142DA4D70();   // 0x0000000142DA4D70
void sub_0000000142DAB9A0(void*, void*);   // 0x0000000142DAB9A0
void sub_0000000142DAC1B0(void*, void*);   // 0x0000000142DAC1B0
void sub_0000000142DAC1E0(void*, void*);   // 0x0000000142DAC1E0
void sub_0000000142DAC210(void*, void*);   // 0x0000000142DAC210
void sub_0000000142DAC240(void*, void*);   // 0x0000000142DAC240
void sub_0000000142DAC270(void*, void*);   // 0x0000000142DAC270
void sub_0000000142DAC2A0(void*, void*);   // 0x0000000142DAC2A0
void sub_0000000142DAC2D0(void*, void*);   // 0x0000000142DAC2D0
void sub_0000000142DD9990(void*, void*);   // 0x0000000142DD9990
void sub_0000000142DD99C0(void*, void*);   // 0x0000000142DD99C0
void sub_0000000142DE2020(void*);   // 0x0000000142DE2020
bool sub_0000000142DE5DA0(void*, void*);   // 0x0000000142DE5DA0
void* sub_0000000142DE8CD0(void*);   // 0x0000000142DE8CD0
void* sub_0000000142DE8FB0(void**);   // 0x0000000142DE8FB0
void sub_0000000143170580(Object_143170580*, Object_143170580_1*, void*);   // 0x0000000143170580
void* sub_0000000143182690(Object_143182690*);   // 0x0000000143182690
void* sub_000000014319A640(Object_14319A640*);   // 0x000000014319A640
void* sub_00000001431A5BC0(Object_1431A5BC0*);   // 0x00000001431A5BC0
void* sub_00000001431B44D0(Object_1431B44D0*);   // 0x00000001431B44D0
void* sub_00000001431C3B10(Object_1431C3B10*);   // 0x00000001431C3B10
void* sub_00000001431D2F90(Object_1431D2F90*);   // 0x00000001431D2F90
void* sub_00000001431DA0E0(Object_1431DA0E0*);   // 0x00000001431DA0E0

namespace PopcornDrawCallBuilder {
// 0x0000000142D9E5B0
void* UpdateThread_CreateRendererCache(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142D9E5B0 tLocal1;
    static int s_t149A6657C = sub_0000000142DA4CF0(sub_0000000141A36D90(&tLocal1, 1.0f, 0.0f, 0.0f));
    Object_142D9E5B0_1 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000149A66560, 1);
    void* pLocal3;
    sub_0000000142DD99C0(&pLocal3, 0);
    switch (((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->n10)
    {
    case 0:
    case 1:
    case 2:
    {
        void* pLocal4 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08;
            void* pLocal5;
        if (sub_000000014252ABF0(pLocal4, (void*)"Default_Billboard", 0, 0) || (pLocal5 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08, sub_000000014252ABF0(pLocal5, (void*)"Default_Ribbon", 0, 0)))
        {
            void* pLocal6 = sub_0000000141A5BF80((void*)576, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xA7F, (void*)"class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> __cdecl PopcornDrawCallBuilder::UpdateThread_CreateRendererCache(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticleDescriptor *)", sub_00000001414CD030());
            sub_0000000142DAC1B0(&pLocal3, pLocal6 ? sub_0000000143182690((Object_143182690*)pLocal6) : 0);
        }
        else
        {
            void* pLocal7 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08;
                void* pLocal8;
            if (sub_000000014252ABF0(pLocal7, (void*)"Diablo_Uber", 0, 0) || (pLocal8 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08, sub_000000014252ABF0(pLocal8, (void*)"Diablo_Smoke", 0, 0)))
            {
                void* pLocal9 = sub_0000000141A5BF80((void*)688, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xA84, (void*)"class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> __cdecl PopcornDrawCallBuilder::UpdateThread_CreateRendererCache(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticleDescriptor *)", sub_00000001414CD030());
                sub_0000000142DAC2D0(&pLocal3, pLocal9 ? sub_00000001431C3B10((Object_1431C3B10*)pLocal9) : 0);
                if (sub_0000000142DE5DA0(&pLocal3, 0))
                {
                    void* pLocal10 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08;
                    unsigned char nLocal11 = (unsigned char)sub_000000014252ABF0(pLocal10, (void*)"Diablo_Smoke", 0, 0);
                    ((Object_142D9E5B0_4*)sub_0000000142DE8CD0(&pLocal3))->n88 = nLocal11;
                }
            }
            else
            {
                void* pLocal12 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08;
                if (sub_000000014252ABF0(pLocal12, (void*)"Diablo_Liquid", 0, 0))
                {
                    void* pLocal13 = sub_0000000141A5BF80((void*)664, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xA8E, (void*)"class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> __cdecl PopcornDrawCallBuilder::UpdateThread_CreateRendererCache(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticleDescriptor *)", sub_00000001414CD030());
                    sub_0000000142DAC210(&pLocal3, pLocal13 ? sub_00000001431A5BC0((Object_1431A5BC0*)pLocal13) : 0);
                }
                else
                {
                    void* pLocal14 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08;
                    if (sub_000000014252ABF0(pLocal14, (void*)"Default_Mesh", 0, 0))
                    {
                        void* pLocal15 = sub_0000000141A5BF80((void*)584, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xA92, (void*)"class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> __cdecl PopcornDrawCallBuilder::UpdateThread_CreateRendererCache(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticleDescriptor *)", sub_00000001414CD030());
                        sub_0000000142DAC240(&pLocal3, pLocal15 ? sub_00000001431B44D0((Object_1431B44D0*)pLocal15) : 0);
                    }
                    else
                    {
                        void* pLocal16 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08;
                        if (sub_000000014252ABF0(pLocal16, (void*)"Diablo_Standard", 0, 0))
                        {
                            void* pLocal17 = sub_0000000141A5BF80((void*)528, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xA96, (void*)"class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> __cdecl PopcornDrawCallBuilder::UpdateThread_CreateRendererCache(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticleDescriptor *)", sub_00000001414CD030());
                            sub_0000000142DAC270(&pLocal3, pLocal17 ? sub_00000001431D2F90((Object_1431D2F90*)pLocal17) : 0);
                        }
                        else
                        {
                            void* pLocal18 = &((Object_142D9E5B0_2*)sub_0000000141C8F350(pArg3))->p20->n08;
                            if (sub_000000014252ABF0(pLocal18, (void*)"Diablo_Stencil", 0, 0))
                            {
                                void* pLocal19 = sub_0000000141A5BF80((void*)560, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xA9A, (void*)"class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> __cdecl PopcornDrawCallBuilder::UpdateThread_CreateRendererCache(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticleDescriptor *)", sub_00000001414CD030());
                                sub_0000000142DAC2A0(&pLocal3, pLocal19 ? sub_00000001431DA0E0((Object_1431DA0E0*)pLocal19) : 0);
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    case 5:
    {
        void* pLocal20 = sub_0000000141A5BF80((void*)608, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xA9F, (void*)"class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase> __cdecl PopcornDrawCallBuilder::UpdateThread_CreateRendererCache(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticleDescriptor *)", sub_00000001414CD030());
        sub_0000000142DAC1E0(&pLocal3, pLocal20 ? sub_000000014319A640((Object_14319A640*)pLocal20) : 0);
    }
    }
    unsigned char nLocal22;
    if (!sub_0000000142DE5DA0(&pLocal3, 0))
    {
        unsigned char nLocal21;
        if (sub_0000000141A7AC00(sub_0000000142DA4D70(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", (void*)"PopcornDrawCallBuilder::UpdateThread_CreateRendererCache", 0xAA3, (void*)"rendererCache != null", (void*)"rendererCache != null", (void*)"rendererCache != null"))
        {
            __debugbreak();
            nLocal21 = 0;
        }
        else
        {
            nLocal21 = 0;
        }
        nLocal22 = nLocal21;
    }
    else
    {
        nLocal22 = 1;
    }
    if (!nLocal22)
    {
        sub_0000000142DD9990(pArg2, 0);
        sub_0000000142DE2020(&pLocal3);
        sub_000000014033AAB0(&tLocal2);
        return pArg2;
    }
    void* pLocal23 = sub_0000000142DE8CD0(&pLocal3);
    void* pLocal24 = sub_0000000142DE8FB0((void**)pArg3);
    sub_0000000143170580((Object_143170580*)pLocal23, (Object_143170580_1*)pLocal24, pArg4);
    sub_0000000142DAB9A0(pArg2, &pLocal3);
    sub_0000000142DE2020(&pLocal3);
    sub_000000014033AAB0(&tLocal2);
    return pArg2;
}
}
