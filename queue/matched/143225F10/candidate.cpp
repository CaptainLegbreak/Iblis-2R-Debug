// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143225F10;
struct Object_143225F10
{
    int _unk0x00[5];
};

extern "C" char* strstr(const char*, const char*);

extern Object_143225F10 g_00000001481768C0[];   // 0x00000001481768C0

// 0x0000000143225F10
bool sub_0000000143225F10(void* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 26; ++nLocal1)
    {
        if (strstr((const char*)pArg1, (const char*)(g_00000001481768C0 + nLocal1)))
        {
            return true;
        }
    }
    return false;
}
