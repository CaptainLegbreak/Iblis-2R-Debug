// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiWindow;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_1429649A0;
struct Object_1429649A0_1;
struct Object_1429649A0_5;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_14294ED00;
struct Object_14294ED00_1;
struct Object_14294ED00_2;
struct Object_14294ED00_3;
struct Object_14294ED00
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                  // 0xD0
};
struct Object_14294ED00_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14294ED00_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_14294ED00_3
{
    void* _unk0x00[2];
};

void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
bool sub_00000001429649A0(Object_1429649A0_5*, int, Object_1429649A0*, Object_1429649A0_1*, int);   // 0x00000001429649A0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A5160(void*, void*, float, float);   // 0x00000001429A5160
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014294ED00
unsigned char sub_000000014294ED00(void* pArg1, Object_14294ED00_1* pArg2)
{
    Object_14294ED00* pLocal1 = (Object_14294ED00*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return 0;
    }
    pArg2->f00 != 0.0f && pArg2->f04 != 0.0f || (_wassert(L"size_arg.x != 0.0f && size_arg.y != 0.0f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 708), 0);
    int nLocal2 = sub_00000001429A1930((ImGuiWindow*)pLocal1, (char const*)pArg1, 0);
    Object_14294ED00_2 tLocal3;
    sub_00000001429A5160(&tLocal3, (void*)(*(long long*)((char*)pArg2 + 0)), 0.0f, 0.0f);
    Object_14294ED00_3 tLocal4;
    sub_000000014298B1B0(&tLocal4, &pLocal1->nD0, sub_000000014295E650(&tLocal3.n08, (Object_14295E650*)(&pLocal1->nD0), (Object_14295E650_1*)(&tLocal3)));
    sub_00000001429A4890((Object_1429A4890_1*)(&tLocal3), -1.0f);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal4), nLocal2, 0))
    {
        return 0;
    }
    unsigned char nLocal6;
    unsigned char nLocal7;
    unsigned char nLocal5 = (unsigned char)sub_00000001429649A0((Object_1429649A0_5*)(&tLocal4), nLocal2, (Object_1429649A0*)(&nLocal6), (Object_1429649A0_1*)(&nLocal7), 0);
    return (unsigned char)nLocal5;
}
