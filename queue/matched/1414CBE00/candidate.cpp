// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBE00;
struct Object_1414CBE00
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

extern unsigned char g_000000014AADC7C0;   // 0x000000014AADC7C0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here

// 0x00000001414CBE00
void* sub_00000001414CBE00(Object_1414CBE00* pArg1)
{
    do
    {
        if (!g_000000014AADC7C0 && pArg1->n08 != 0)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_compiler\\include\\cp_native_invoker.h", (void*)"PopcornFX::TTypedAccessor<class PopcornFX::TStridedMemoryView<class PopcornFX::TVector<float,1>,-1> const &,0>::Get", 159, (void*)"arg.m_Type == SArgHolder::Type_IntegerOrPointer", (void*)"arg.m_Type == SArgHolder::Type_IntegerOrPointer", (void*)"arg.m_Type == SArgHolder::Type_IntegerOrPointer"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADC7C0 = 1;
            }
        }
    } while (0);
    return pArg1->p00;
}
