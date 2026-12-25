// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317CBD0;

extern unsigned char g_000000014B078D28;   // 0x000000014B078D28
int sub_00000001414CC0B0(int);   // 0x00000001414CC0B0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_000000014317A820(int*);   // 0x000000014317A820
int sub_000000014317CBD0(Object_14317CBD0*);   // 0x000000014317CBD0
bool sub_000000014317CF00(void*, unsigned int);   // 0x000000014317CF00

// 0x000000014317CA80
unsigned char sub_000000014317CA80(Object_14317CBD0* pArg1, unsigned int nArg2)
{
    if (nArg2 <= 16 && !sub_000000014317A820((int*)pArg1))
        return 1;
    do
    {
        if (!g_000000014B078D28 && nArg2 <= sub_000000014317CBD0(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_Grow", 0x43A, (void*)"wishedSize > _MaxCount()", (void*)"wishedSize > _MaxCount()", (void*)"wishedSize > _MaxCount()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B078D28 = 1;
            }
        }
    } while (0);
    unsigned int nLocal1 = sub_00000001414CC0B0(nArg2);
    if (nLocal1 >= nArg2)
        return sub_000000014317CF00(pArg1, nLocal1);
    return 0;
}
