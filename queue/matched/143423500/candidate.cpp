// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143423500;
struct Object_143423500
{
    long long _unk0x00[28];
};

void* sub_0000000143423320();   // 0x0000000143423320
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143423500
void* sub_0000000143423500(int nArg1)
{
    void* pLocal1 = sub_0000000143423320();
    nArg1 < 19 && nArg1 >= 0 || (_wassert(L"(locid < eMAX_LOCALES)&&(locid>=0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\locid.cpp", 905), 0);
    if (!pLocal1)
    {
        nArg1 = 0;
    }
    return &((Object_143423500*)pLocal1)[nArg1];
}
