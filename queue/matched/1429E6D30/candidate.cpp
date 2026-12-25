// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E6D30;
struct Object_1429E6D30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

extern unsigned long long g_000000014AFB87B8;   // 0x000000014AFB87B8
extern void* g_000000014AFB87C0;   // 0x000000014AFB87C0
extern void* g_000000014AFB87C8;   // 0x000000014AFB87C8
extern long long g_000000014AFB87D0;   // 0x000000014AFB87D0
int sub_00000001429E6CC0(void*);   // 0x00000001429E6CC0
void* sub_00000001429E79C0(void*);   // 0x00000001429E79C0
int sub_00000001429E7EC0(int, void*, int);   // 0x00000001429E7EC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E6D30
int sub_00000001429E6D30(void* pArg1, Object_1429E6D30* pArg2, int nArg3)
{
    if ((((unsigned char*)pArg2)[0] << 24) + ((((unsigned char*)pArg2)[1] << 16) + ((((unsigned char*)pArg2)[2] << 8) + ((unsigned char*)pArg2)[3])) != 0x57BC0000)
    {
        return 0;
    }
    if ((((unsigned char*)pArg2)[4] << 24) + ((((unsigned char*)pArg2)[5] << 16) + ((((unsigned char*)pArg2)[6] << 8) + ((unsigned char*)pArg2)[7])))
    {
        return 0;
    }
    unsigned int nLocal1 = sub_00000001429E6CC0(pArg2);
    g_000000014AFB87C8 = pArg2;
    g_000000014AFB87B8 = (unsigned long long)(&((char*)pArg1)[nLocal1]);
    g_000000014AFB87C0 = pArg1;
    pArg2 = (Object_1429E6D30*)(&pArg2->n10);
    g_000000014AFB87D0 = (long long)pArg1;
    for (;;)
    {
        void* pLocal2 = pArg2;
        pArg2 = (Object_1429E6D30*)sub_00000001429E79C0(pArg2);
        if (pArg2 == pLocal2)
        {
            if (pArg2->n00 == 5 && ((unsigned char*)pArg2)[1] == 250)
            {
                (void*)g_000000014AFB87D0 == &((char*)pArg1)[nLocal1] || (_wassert(L"stb__dout == output + olen", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xDC6), 0);
                if ((void*)g_000000014AFB87D0 != &((char*)pArg1)[nLocal1])
                {
                    return 0;
                }
                if (sub_00000001429E7EC0(1, pArg1, nLocal1) != (((unsigned char*)pArg2)[2] << 24) + ((((unsigned char*)pArg2)[3] << 16) + ((((unsigned char*)pArg2)[4] << 8) + ((unsigned char*)pArg2)[5])))
                {
                    return 0;
                }
                return nLocal1;
            }
            else
            {
                false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xDCC), 0);
                return 0;
            }
        }
        (void*)g_000000014AFB87D0 <= &((char*)pArg1)[nLocal1] || (_wassert(L"stb__dout <= output + olen", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xDD0), 0);
        if ((void*)g_000000014AFB87D0 > &((char*)pArg1)[nLocal1])
        {
            return 0;
        }
    }
}
