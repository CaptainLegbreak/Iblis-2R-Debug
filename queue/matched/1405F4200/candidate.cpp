// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F4200;
struct Object_1405F4200
{
    bool b00;                               // 0x00
    char _unk0x01[0x1];
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F4200
bool sub_00000001405F4200(void* pArg1, int nArg2)
{
    Object_1405F4200* pLocal1 = (Object_1405F4200*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x535), 0));
    if (!pLocal1)
        return false;
    return pLocal1[(unsigned long long)(unsigned int)nArg2].b00;
}
