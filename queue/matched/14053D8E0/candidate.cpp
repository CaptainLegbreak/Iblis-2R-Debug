// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053D8E0;
struct Object_14053D8E0_1;
struct Object_14053D8E0_2;
struct Object_14053D8E0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14053D8E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14053D8E0_2* p08;                // 0x08
};
struct Object_14053D8E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void* sub_0000000140547B70(void*, void*, void*);   // 0x0000000140547B70
void* sub_000000014054BB40(void*);   // 0x000000014054BB40
void* sub_000000014054BCA0(void*);   // 0x000000014054BCA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053D8E0
void* sub_000000014053D8E0(void* pArg1, int nArg2)
{
    Object_14053D8E0* pLocal1 = (Object_14053D8E0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x4D4), 0));
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = &pLocal1->n28;
    void* pLocal3 = sub_000000014054BCA0(pLocal2);
    void* pLocal4 = sub_000000014054BB40(pLocal2);
    Object_14053D8E0_1* pLocal5 = (Object_14053D8E0_1*)sub_0000000140547B70(pLocal4, pLocal3, &nArg2);
    if ((void*)pLocal5 != (void*)sub_000000014054BCA0(pLocal2) && pLocal5->n00 == nArg2)
    {
        (void)(pLocal5->p08->p18 || (_wassert((wchar_t const*)L"iter->ptCofData->lpbData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x4DE), 0));
        return pLocal5->p08->p18;
    }
    return nullptr;
}
