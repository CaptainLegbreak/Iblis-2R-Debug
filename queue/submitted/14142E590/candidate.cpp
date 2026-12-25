// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142E590;
struct Object_14142E590_1;
struct Object_14142E590_2;
struct Object_14142E590_3;
struct PrismContext;
struct Object_14142E590_3
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_14142E590_2
{
    void* _unk0x00[3];
};
struct Object_14142E590_1
{
    PrismContext* p00;                      // 0x00
    char _unk0x08[0x330];
    void* p338;                             // 0x338
};
struct Object_14142E590
{
    char _unk0x00[0x42];
    unsigned short n42;                     // 0x42
};
struct PrismContext
{
    void* GetThreadLoadingFrameBundle(void*);   // 0x0000000142E707D0
};

extern char g_000000014AAC3118[];   // 0x000000014AAC3118
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void sub_000000014142E2B0(void*, void*, int);   // 0x000000014142E2B0
void* sub_0000000141430F30(void*, unsigned short);   // 0x0000000141430F30
unsigned short sub_00000001414314E0(void*, void*, void*, void*, void*, void*, int, int);   // 0x00000001414314E0
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143EA7660(void*, int);   // 0x0000000143EA7660
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014142E590
void* sub_000000014142E590(Object_14142E590_1* pArg1, Object_14142E590* pArg2)
{
    if (sub_0000000143EA7660(pArg2, sub_0000000140FFCA80()))
    {
        Object_14142E590* pLocal1 = pArg2;
        (void)((short)pLocal1->n42 >= 0 || (_wassert((wchar_t const*)L"pTile->sCacheIndex >= INVALID_HARDWARE_ADDRESS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismTile.cpp", 709), 0));
        if (!(short)pLocal1->n42)
        {
            sub_000000014142E2B0(pLocal1, sub_0000000140486430(g_000000014AAC3118), 160);
            PrismContext* pLocal2 = pArg1->p00;
            Object_14142E590_2 tLocal3;
            pLocal2->GetThreadLoadingFrameBundle(&tLocal3);
            void* pLocal4 = *sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal3));
            void* pLocal5 = sub_0000000140486430(g_000000014AAC3118);
            void* pLocal6 = &((Object_14142E590_3*)sub_000000014101F830(&tLocal3))->n80;
            void* pLocal7 = pLocal4;
            void* pLocal8 = pArg1->p338;
            unsigned short nLocal9 = sub_00000001414314E0(pLocal8, pLocal7, pLocal6, pArg2, pLocal5, (void*)0x3200, 160, 80);
            pLocal1->n42 = nLocal9;
            void* pLocal10 = sub_0000000141430F30(pArg1->p338, nLocal9);
            sub_000000014101DBA0(&tLocal3);
            return pLocal10;
        }
        else
            return sub_0000000141430F30(pArg1->p338, pLocal1->n42);
    }
    return nullptr;
}
