// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053FCB0;
struct Object_14053FCB0_1;
struct Object_14053FCB0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14053FCB0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void* sub_000000014054BB40(void*);   // 0x000000014054BB40
void* sub_000000014054BCA0(void*);   // 0x000000014054BCA0
void* sub_000000014054BCC0(void*, void*);   // 0x000000014054BCC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053FCB0
int sub_000000014053FCB0(void* pArg1, void* pArg2)
{
    Object_14053FCB0* pLocal1 = (Object_14053FCB0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x50D), 0));
    void* pLocal2 = &pLocal1->n28;
    for (Object_14053FCB0_1* pLocal3 = (Object_14053FCB0_1*)sub_000000014054BB40(pLocal2); (void*)pLocal3 != (void*)sub_000000014054BCA0(pLocal2); ++pLocal3)
    {
        if (pLocal3->p08 == pArg2)
        {
            sub_000000014054BCC0(pLocal2, pLocal3);
            return 1;
        }
    }
    return 0;
}
