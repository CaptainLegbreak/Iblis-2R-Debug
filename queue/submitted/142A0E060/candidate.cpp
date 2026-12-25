// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0E060;
struct Object_142A0E060
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
};

void sub_000000014298E7D0(void*, int);   // 0x000000014298E7D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142A0EF20(void*);   // 0x0000000142A0EF20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142A0E060
int sub_0000000142A0E060(Object_142A0E060* pArg1)
{
    if (pArg1->n00 == 0x40000)
    {
        void* pLocal1 = pArg1->p08;
        sub_0000000142A0EF20(pLocal1) == pArg1->p18 || (_wassert(L"my_str->begin() == data->Buf", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_demo.cpp", 0x4B3), 0);
        sub_000000014298E7D0(pLocal1, pArg1->n24);
        pArg1->p18 = sub_0000000142A0EF20(pLocal1);
    }
    return 0;
}
