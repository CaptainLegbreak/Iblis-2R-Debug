// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143175730;
struct Object_14317C230;
struct Object_14317D550;
struct Object_14317C230
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern unsigned char g_000000014B078D26;   // 0x000000014B078D26
extern unsigned char g_000000014B078D27;   // 0x000000014B078D27
int sub_00000001414CB5D0();   // 0x00000001414CB5D0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* _RawAlloc(void*, int, int, int, void*, void*, int, void*);   // 0x0000000141A35EF0
void* _RawRealloc(void*, void*, int, int, void*, void*, int, void*);   // 0x0000000141A37400
void _RawFree(void*, int, int, void*, void*, int, void*);   // 0x0000000141A38AD0
void* sub_0000000143175730(Object_143175730*);   // 0x0000000143175730
void* sub_0000000143175750(void*);   // 0x0000000143175750
bool sub_000000014317A820(int*);   // 0x000000014317A820
void* sub_000000014317BE80(void*, void*, int);   // 0x000000014317BE80
void sub_000000014317C1E0(void*, unsigned char);   // 0x000000014317C1E0
void sub_000000014317C230(Object_14317C230*, void*);   // 0x000000014317C230
int sub_000000014317C7A0(int*);   // 0x000000014317C7A0
void* sub_000000014317C820(void*);   // 0x000000014317C820
void sub_000000014317D550(Object_14317D550*, int);   // 0x000000014317D550

// 0x000000014317CF00
bool sub_000000014317CF00(Object_14317C230* pArg1, unsigned int nArg2)
{
    if (nArg2 <= 16)
    {
        if (sub_000000014317A820((int*)pArg1))
        {
            void* pLocal1 = sub_000000014317C820(pArg1);
            do
            {
                if (!g_000000014B078D26 && (void*)(&pArg1->n08) == (void*)pLocal1)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_ReallocBuffer", 1013, (void*)"(void*)m_StaticData != data", (void*)"(void*)m_StaticData != data", (void*)"(void*)m_StaticData != data"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B078D26 = 1;
                    }
                }
            } while (0);
            int nLocal2 = sub_000000014317C7A0((int*)pArg1);
            void* pLocal3 = sub_0000000143175730((Object_143175730*)sub_0000000143175730((Object_143175730*)(&pArg1->n08)));
            sub_000000014317BE80(pLocal3, pLocal1, nLocal2);
            do
            {
                _RawFree(pLocal1, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 1015, (void*)"bool __cdecl PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_ReallocBuffer(unsigned int)");
                pLocal1 = nullptr;
            } while (0);
            sub_000000014317C1E0(pArg1, 0);
        }
        return true;
    }
    long long nLocal4 = (unsigned long long)nArg2 * 16;
    void* pLocal5 = nullptr;
    if (sub_000000014317A820((int*)pArg1))
    {
        if (nLocal4 == 0)
        {
            void* pLocal6 = sub_000000014317C820(pArg1);
            if (pLocal6)
            {
                do
                {
                    _RawFree(pLocal6, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 0x40A, (void*)"bool __cdecl PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_ReallocBuffer(unsigned int)");
                    pLocal6 = nullptr;
                } while (0);
            }
            sub_000000014317C1E0(pArg1, 0);
            return true;
        }
        do
        {
            if (!g_000000014B078D27 && !sub_000000014317C820(pArg1))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_ReallocBuffer", 0x40F, (void*)"_Data() != null", (void*)"_Data() != null", (void*)"_Data() != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B078D27 = 1;
                }
            }
        } while (0);
        if (0 != 1)
        {
            int nLocal7 = sub_00000001414CB5D0();
            void* pLocal8 = sub_000000014317C820(pArg1);
            pLocal5 = _RawRealloc(pLocal8, (void*)nLocal4, nLocal7, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 0x412, (void*)"bool __cdecl PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_ReallocBuffer(unsigned int)");
            if (!pLocal5)
                return false;
        }
        else
        {
            pLocal5 = _RawAlloc((void*)nLocal4, sub_00000001414CB5D0(), 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 0x419, (void*)"bool __cdecl PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_ReallocBuffer(unsigned int)");
            if (!pLocal5)
                return false;
            void* pLocal9 = sub_000000014317C820(pArg1);
            sub_000000014317BE80(pLocal5, pLocal9, sub_000000014317C7A0((int*)pArg1));
            do
            {
                _RawFree(pLocal9, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 0x41F, (void*)"bool __cdecl PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_ReallocBuffer(unsigned int)");
                pLocal9 = nullptr;
            } while (0);
        }
    }
    else
    {
        pLocal5 = _RawAlloc((void*)nLocal4, sub_00000001414CB5D0(), 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 0x425, (void*)"bool __cdecl PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_ReallocBuffer(unsigned int)");
        if (!pLocal5)
            return false;
        int nLocal10 = sub_000000014317C7A0((int*)pArg1);
        void* pLocal11 = sub_0000000143175750(&pArg1->n08);
        sub_000000014317BE80(pLocal5, pLocal11, nLocal10);
    }
    sub_000000014317C230(pArg1, pLocal5);
    sub_000000014317D550((Object_14317D550*)pArg1, nArg2);
    return true;
}
