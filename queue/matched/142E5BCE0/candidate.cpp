// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Element_142E16D90;
struct Object_142E5BCE0;
struct Object_142E5BCE0
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};

extern char g_00000001479D75D6[];   // 0x00000001479D75D6
extern unsigned char g_000000014AF7A458;   // 0x000000014AF7A458
extern unsigned char g_000000014B0224C4;   // 0x000000014B0224C4
int sub_00000001414CB5D0();   // 0x00000001414CB5D0
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
namespace PopcornFX { namespace Mem { 
void* _RawAlloc(void*, int, int, int, void*, void*, int, void*);   // 0x0000000141A35EF0
}}
namespace PopcornFX { namespace Mem { 
void* _RawRealloc(void*, void*, int, int, void*, void*, int, void*);   // 0x0000000141A37400
}}
namespace PopcornFX { namespace Mem { 
void _RawFree(void*, int, int, void*, void*, int, void*);   // 0x0000000141A38AD0
}}
void sub_0000000141A396F0(void*);   // 0x0000000141A396F0
void sub_0000000142E16D90(Element_142E16D90*, Element_142E16D90 const*, unsigned int);   // 0x0000000142E16D90
int sub_0000000142E57EC0(void*);   // 0x0000000142E57EC0
void sub_0000000142E5FBD0(void*, int);   // 0x0000000142E5FBD0

// 0x0000000142E5BCE0
bool sub_0000000142E5BCE0(Object_142E5BCE0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = (void*)((unsigned long long)nArg2 * 80);
    if (g_000000014AF7A458)
    {
        sub_0000000141A396F0((char*)pLocal1 - (unsigned long long)(unsigned int)sub_0000000142E57EC0(pArg1) * 80);
    }
    void* pLocal4;
    if (true)
    {
        int nLocal2 = sub_00000001414CB5D0();
        void* pLocal3 = pArg1->p00;
        pLocal4 = PopcornFX::Mem::_RawRealloc(pLocal3, pLocal1, nLocal2, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 44, (void*)"bool __cdecl PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::TSceneView<class PopcornViewData *>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::TSceneView<class PopcornViewData *> > >::_ReallocBuffer(unsigned int)");
    }
    else
    {
        pLocal4 = PopcornFX::Mem::_RawAlloc(pLocal1, sub_00000001414CB5D0(), 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 48, (void*)"bool __cdecl PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::TSceneView<class PopcornViewData *>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::TSceneView<class PopcornViewData *> > >::_ReallocBuffer(unsigned int)");
    }
    if (!pLocal4)
    {
        do
        {
            do
            {
                if (!g_000000014B0224C4 && true)
                {
                    switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::TSceneView<class PopcornViewData *>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::TSceneView<class PopcornViewData *> > >::_ReallocBuffer", 53, (void*)"false", (void*)"false", (void*)"could not grow array of TArray<%s> to %d elements (%llu bytes)\n", g_00000001479D75D6, nArg2, pLocal1))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B0224C4 = 1;
                    }
                }
            } while (false);
        } while (false);
        return false;
    }
    if (false)
    {
        sub_0000000142E16D90((Element_142E16D90*)pLocal4, (Element_142E16D90 const*)pArg1->p00, pArg1->n08);
        do
        {
            PopcornFX::Mem::_RawFree(pArg1->p00, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 60, (void*)"bool __cdecl PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::TSceneView<class PopcornViewData *>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::TSceneView<class PopcornViewData *> > >::_ReallocBuffer(unsigned int)");
            pArg1->p00 = 0;
        } while (false);
    }
    pArg1->p00 = pLocal4;
    sub_0000000142E5FBD0(pArg1, nArg2);
    return true;
}
