// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2HoverTextStrc;
struct Object_1405F9D40;
struct UNIT;
#pragma pack(push, 1)
struct Object_1405F9D40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
void sub_0000000140B19370(void*);   // 0x0000000140B19370
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F9D40
void sub_00000001405F9D40(Object_1405F9D40* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(pArg1->n02, pArg1->n01);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"hUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0xB7C), 0));
    if (!pLocal1)
        return;
    D2HoverTextStrc* pLocal2 = UNITS_GetHoverText(pLocal1);
    if (pLocal2)
        sub_0000000140B19370(pLocal2);
    sub_00000001409F3B40(pLocal1, nullptr);
}
