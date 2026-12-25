// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBC690;
struct Object_143BBC690
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149C75FB0[];   // 0x0000000149C75FB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" double ceil(double);
int sub_0000000143BBC5F0(float);   // 0x0000000143BBC5F0

// 0x0000000143BBC690
int sub_0000000143BBC690(int nArg1, float fArg2)
{
    nArg1 || (_wassert(L"filter != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 882), 0);
    (unsigned long long)(long long)nArg1 < 6 || (_wassert(L"filter < (sizeof((stbir__filter_info_table))/sizeof((stbir__filter_info_table)[0]))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 883), 0);
    if (sub_0000000143BBC5F0(fArg2))
    {
        return (int)ceil((double)(((float (*)(float))((Object_143BBC690*)g_0000000149C75FB0)[nArg1].p08)(1.0f / fArg2) * 2.0f));
    }
    else
    {
        return (int)ceil((double)(((float (*)(float))((Object_143BBC690*)g_0000000149C75FB0)[nArg1].p08)(fArg2) * 2.0f / fArg2));
    }
}
