// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DEDCC0;
struct Object_142DEDCC0_1;
struct Object_142DEDCC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142DEDCC0
{
    void* _unk0x00[2];
};

bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141AF18E0(void*, void*);   // 0x0000000141AF18E0
void sub_0000000141AF5F10(void*);   // 0x0000000141AF5F10
void* sub_0000000141CA8680(void*);   // 0x0000000141CA8680
bool sub_0000000141CADB80(void*, void*);   // 0x0000000141CADB80
void* sub_0000000142DA5050();   // 0x0000000142DA5050
void* sub_0000000142DA5060();   // 0x0000000142DA5060
void* sub_0000000142DB2750(void*, void*, void*);   // 0x0000000142DB2750

// 0x0000000142DEDCC0
void* sub_0000000142DEDCC0(Object_142DEDCC0_1* pArg1, void* pArg2)
{
    Object_142DEDCC0 tLocal1;
    unsigned char nLocal2;
    if (!sub_0000000141CADB80(pArg2, sub_0000000141CA8680(&tLocal1)))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_0000000142DA5050(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChainUnorderedBase<void __cdecl(class PopcornFX::CParticleMedium *),0,class PopcornFX::Threads::CRWSpinLock>::operator +=", 319, (void*)"callback != FastDelegate<_Signature>()", (void*)"callback != FastDelegate<_Signature>()", (void*)"callback != FastDelegate<_Signature>()"))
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
    sub_0000000141AF18E0(&pLocal4, &pArg1->n10);
    unsigned char nLocal5 = 0;
    if (0 != 1)
    {
        Object_142DEDCC0_1* pLocal6;
        int nLocal7;
        unsigned char nLocal8;
        if (!sub_0000000141A459A0((pLocal6 = pArg1, sub_0000000142DB2750(pLocal6, &nLocal7, pArg2))))
        {
            unsigned char nLocal9;
            if (sub_0000000141A7AC00(sub_0000000142DA5060(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChainUnorderedBase<void __cdecl(class PopcornFX::CParticleMedium *),0,class PopcornFX::Threads::CRWSpinLock>::operator +=", 325, (void*)"m_Callbacks.PushBack(callback).Valid()", (void*)"m_Callbacks.PushBack(callback).Valid()", (void*)"m_Callbacks.PushBack(callback).Valid()"))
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
    Object_142DEDCC0_1* pLocal10 = pArg1;
    sub_0000000141AF5F10(&pLocal4);
    return pLocal10;
}
