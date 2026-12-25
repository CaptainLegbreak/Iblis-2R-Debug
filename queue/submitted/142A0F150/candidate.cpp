// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0F150;
struct Object_142A0F150_1;
struct Object_142A0F150_2;
struct Object_142A0F150_3;
struct Object_142A0F150
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_142A0F150_2* p08;            // 0x08
};
struct Object_142A0F150_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142A0F150_3
{
    long long _unk0x00[1];
};
struct Object_142A0F150_2
{
    char _unk0x00[0x8];
    Object_142A0F150_3 a08[1];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142A0F150
void* sub_0000000142A0F150(Object_142A0F150* pArg1, unsigned long long nArg2)
{
    (void*)nArg2 >= pArg1->p08 && (void*)nArg2 < (void**)pArg1->p08 + pArg1->n00 || (_wassert(L"it >= Data && it < Data+Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x56C), 0);
    unsigned long long nLocal1 = (long long)(nArg2 - (long long)pArg1->p08) >> 3;
    memcpy(&((Object_142A0F150_1*)((void**)pArg1->p08 + (nLocal1)))->n00, &pArg1->p08->a08[nLocal1], ((long long)pArg1->n00 - nLocal1) * 8 - 8);
    --pArg1->n00;
    return (void**)pArg1->p08 + (nLocal1);
}
