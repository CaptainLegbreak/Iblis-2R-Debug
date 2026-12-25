// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140650650;
struct UNIT;
#pragma pack(push, 1)
struct Object_140650650
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140650650
void sub_0000000140650650(Object_140650650* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(pArg1->n01, 4);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"hItem", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA89), 0));
    if (!pLocal1)
        return;
    sub_0000000140A40250(pLocal1, pArg1->n05, pArg1->n09);
}
