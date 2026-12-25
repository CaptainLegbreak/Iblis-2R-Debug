// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AAD8D2B;   // 0x000000014AAD8D2B
int sub_00000001414CDB00(void*);   // 0x00000001414CDB00
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0

// 0x00000001414CDA40
int sub_00000001414CDA40(void* pArg1)
{
    int nLocal1 = sub_00000001414CDB00(pArg1);
    do
    {
        if (!g_000000014AAD8D2B && nLocal1 < 0)
        {
            switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_refptr.h", (void*)"PopcornFX::CRefCountedObjectBase::_InternalRemoveReference", 464, (void*)"s32(nrc) >= 0", (void*)"s32(nrc) >= 0", (void*)"/!\\ strong refcount underflow /!\\"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AAD8D2B = 1;
            }
        }
    } while (0);
    return nLocal1;
}
