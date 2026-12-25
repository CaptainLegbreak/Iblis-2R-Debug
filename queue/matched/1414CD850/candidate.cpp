// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AADC7BE;   // 0x000000014AADC7BE
int sub_00000001414CC0B0(int);   // 0x00000001414CC0B0
int sub_00000001414CDB30(void*);   // 0x00000001414CDB30
bool sub_00000001414CDE10(void*, int);   // 0x00000001414CDE10
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00

// 0x00000001414CD850
unsigned char sub_00000001414CD850(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014AADC7BE && nArg2 <= sub_00000001414CDB30(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.inl", (void*)"PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SSimulationInterfaceDefinition::SValueIn,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SSimulationInterfaceDefinition::SValueIn> >::_Grow", 73, (void*)"wishedSize > _MaxCount()", (void*)"wishedSize > _MaxCount()", (void*)"wishedSize > _MaxCount()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADC7BE = 1;
            }
        }
    } while (0);
    unsigned int nLocal1 = sub_00000001414CC0B0(nArg2);
    if (nLocal1 >= nArg2)
        return sub_00000001414CDE10(pArg1, nLocal1);
    return 0;
}
