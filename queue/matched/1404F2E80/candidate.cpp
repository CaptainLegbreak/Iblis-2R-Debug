// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F2E80;
#pragma pack(push, 1)
struct Object_1404F2E80
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014039C920(void*, unsigned char);   // 0x000000014039C920
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014053DBA0();   // 0x000000014053DBA0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F2E80
void sub_00000001404F2E80(Object_1404F2E80* pArg1)
{
    Object_1404F2E80* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    void* pLocal3 = sub_000000014039C750(nLocal2, pLocal1->n01);
    (void)(pLocal3 || (_wassert((const wchar_t*)L"hUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5C1), 0));
    if (pLocal3)
        sub_000000014039C920(pLocal3, 0);
    sub_000000014053DBA0();
}
