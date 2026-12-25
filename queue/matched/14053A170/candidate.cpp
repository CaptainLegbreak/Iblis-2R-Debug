// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053A170;
struct Object_14053A170_1;
struct Object_14053A170_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};
struct Object_14053A170
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void* sub_000000014054BB40(void*);   // 0x000000014054BB40
void* sub_000000014054BCA0(void*);   // 0x000000014054BCA0
void* sub_000000014054BCC0(void*, void*);   // 0x000000014054BCC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053A170
void sub_000000014053A170(void* pArg1)
{
    Object_14053A170* pLocal1 = (Object_14053A170*)sub_000000014039D1F0(pArg1);
    Object_14053A170* pLocal2 = pLocal1;
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x953), 0));
    void* pLocal3 = &pLocal2->n28;
    Object_14053A170_1* pLocal4 = (Object_14053A170_1*)sub_000000014054BB40(pLocal3);
    while ((void*)pLocal4 != (void*)sub_000000014054BCA0(pLocal3))
    {
        if (pLocal4->n00 != 0 && pLocal4->n00 != 17)
            pLocal4 = (Object_14053A170_1*)sub_000000014054BCC0(pLocal3, pLocal4);
        else
            ++pLocal4;
    }
}
