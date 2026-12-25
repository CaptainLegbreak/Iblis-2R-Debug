// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406507E0;
#pragma pack(push, 1)
struct Object_1406507E0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140650850(void*);   // 0x0000000140650850
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001406507E0
void sub_00000001406507E0(Object_1406507E0* pArg1)
{
    void* pLocal1 = sub_000000014039C750(pArg1->n02, pArg1->n01);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"hItem", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC90), 0));
    if (!pLocal1)
        return;
    sub_0000000140650850(pLocal1);
}
