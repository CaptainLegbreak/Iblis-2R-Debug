// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DED4C0;
struct Object_142DED4C0_1;
struct Object_142DED4C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142DED4C0
{
    void* _unk0x00[2];
};

bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5A60();   // 0x0000000142DA5A60
void* sub_0000000142DA5A70();   // 0x0000000142DA5A70
void* sub_0000000142DB1F50(void*, void*, void*);   // 0x0000000142DB1F50
void* sub_0000000142DD4E10(void*);   // 0x0000000142DD4E10
void* sub_0000000142DD9CE0(void**, void*);   // 0x0000000142DD9CE0
void sub_0000000142DE21F0(void*);   // 0x0000000142DE21F0
bool sub_0000000142DE5950(void*, void*);   // 0x0000000142DE5950

// 0x0000000142DED4C0
void* sub_0000000142DED4C0(Object_142DED4C0_1* pArg1, void* pArg2)
{
    Object_142DED4C0 tLocal1;
    unsigned char nLocal2;
    if (!sub_0000000142DE5950(pArg2, sub_0000000142DD4E10(&tLocal1)))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_0000000142DA5A60(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChainBase<void __cdecl(struct PopcornFX::Drawers::SBillboard_ExecPage const &),0,class PopcornFX::CVoidLocker>::operator +=", 248, (void*)"callback != FastDelegate<_Signature>()", (void*)"callback != FastDelegate<_Signature>()", (void*)"callback != FastDelegate<_Signature>()"))
        {
            __debugbreak();
            nLocal3 = 0;
        }
        else
            nLocal3 = 0;
        nLocal2 = nLocal3;
    }
    else
        nLocal2 = 1;
    if (!nLocal2)
        return pArg1;
    void* pLocal4;
    sub_0000000142DD9CE0(&pLocal4, &pArg1->n10);
    unsigned char nLocal5 = 0;
    if (0 != 1)
    {
        Object_142DED4C0_1* pLocal6;
        int nLocal7;
        unsigned char nLocal8;
        if (!sub_0000000141A459A0((pLocal6 = pArg1, sub_0000000142DB1F50(pLocal6, &nLocal7, pArg2))))
        {
            unsigned char nLocal9;
            if (sub_0000000141A7AC00(sub_0000000142DA5A70(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChainBase<void __cdecl(struct PopcornFX::Drawers::SBillboard_ExecPage const &),0,class PopcornFX::CVoidLocker>::operator +=", 254, (void*)"m_Callbacks.PushBack(callback).Valid()", (void*)"m_Callbacks.PushBack(callback).Valid()", (void*)"m_Callbacks.PushBack(callback).Valid()"))
            {
                __debugbreak();
                nLocal9 = 0;
            }
            else
                nLocal9 = 0;
            nLocal8 = nLocal9;
        }
        else
            nLocal8 = 1;
    }
    Object_142DED4C0_1* pLocal10 = pArg1;
    sub_0000000142DE21F0(&pLocal4);
    return pLocal10;
}
