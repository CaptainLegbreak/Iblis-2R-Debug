// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C70D0;
struct Object_1429C70D0_1;
struct Object_1429C70D0_2;
struct Object_1429C70D0_3;
struct Object_1429C70D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_1429C70D0_2* p08;            // 0x08
};
struct Object_1429C70D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1429C70D0_3
{
    long long _unk0x00[1];
};
struct Object_1429C70D0_2
{
    char _unk0x00[0x8];
    Object_1429C70D0_3 a08[1];
};

int sub_00000001429C5CF0(void*, int);   // 0x00000001429C5CF0
void sub_00000001429C84B0(void*, int);   // 0x00000001429C84B0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C70D0
void* sub_00000001429C70D0(Object_1429C70D0* pArg1, unsigned long long nArg2, void* pArg3)
{
    (void*)nArg2 >= pArg1->p08 && (void*)nArg2 <= (void**)pArg1->p08 + pArg1->n00 || (_wassert(L"it >= Data && it <= Data+Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x56F), 0);
    long long nLocal1 = (long long)(nArg2 - (long long)pArg1->p08) >> 3;
    if (pArg1->n00 == pArg1->n04)
    {
        sub_00000001429C84B0(pArg1, sub_00000001429C5CF0(pArg1, pArg1->n00 + 1));
    }
    if (nLocal1 < (long long)pArg1->n00)
    {
        memcpy(&((Object_1429C70D0_1*)(&pArg1->p08->a08[nLocal1]))->n00, (void**)pArg1->p08 + (nLocal1), (long long)pArg1->n00 - nLocal1 << 3);
    }
    memcpy((void**)pArg1->p08 + (nLocal1), pArg3, 8);
    ++pArg1->n00;
    return (void**)pArg1->p08 + (nLocal1);
}
