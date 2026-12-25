// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317CBD0;
struct Object_14317D550;

extern unsigned char g_000000014AF7A458;   // 0x000000014AF7A458
extern unsigned char g_000000014B078D29;   // 0x000000014B078D29
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void _RawFree(void*, int, int, void*, void*, int, void*);   // 0x0000000141A38AD0
void sub_0000000141A396F0(void*);   // 0x0000000141A396F0
bool sub_000000014317A820(int*);   // 0x000000014317A820
void sub_000000014317C1E0(void*, unsigned char);   // 0x000000014317C1E0
void* sub_000000014317C820(void*);   // 0x000000014317C820
int sub_000000014317CBD0(Object_14317CBD0*);   // 0x000000014317CBD0
void sub_000000014317D500(int*, int);   // 0x000000014317D500
void sub_000000014317D550(Object_14317D550*, int);   // 0x000000014317D550

// 0x000000014317C5E0
void sub_000000014317C5E0(Object_14317CBD0* pArg1)
{
    sub_000000014317D500((int*)pArg1, 0);
    if (sub_000000014317A820((int*)pArg1))
    {
        if (g_000000014AF7A458)
            sub_0000000141A396F0((void*)(-(unsigned long long)(unsigned int)sub_000000014317CBD0(pArg1) * 16));
        void* pLocal1 = sub_000000014317C820(pArg1);
        do
        {
            if (!g_000000014B078D29 && !pLocal1)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_Clean", 0x45D, (void*)"data != null", (void*)"data != null", (void*)"data != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B078D29 = 1;
                }
            }
        } while (0);
        do
        {
            _RawFree(pLocal1, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", 0x45E, (void*)"void __cdecl PopcornFX::TSemiDynamicArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,16,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > >::_Clean(void)");
            pLocal1 = nullptr;
        } while (0);
        sub_000000014317C1E0(pArg1, 0);
    }
    sub_000000014317D550((Object_14317D550*)pArg1, 0);
}
