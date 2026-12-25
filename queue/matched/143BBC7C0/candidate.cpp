// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBC7C0;
struct Object_143BBC7C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149C75FB0[];   // 0x0000000149C75FB0
extern "C" double ceil(double);
int sub_0000000143BBC5F0(float);   // 0x0000000143BBC5F0

// 0x0000000143BBC7C0
int sub_0000000143BBC7C0(int nArg1, float fArg2)
{
    if (sub_0000000143BBC5F0(fArg2))
    {
        return (int)ceil((double)(((float (*)(float))((Object_143BBC7C0*)g_0000000149C75FB0)[nArg1].p08)(1.0f / fArg2) * 2.0f));
    }
    else
    {
        return (int)ceil((double)(((float (*)(float))((Object_143BBC7C0*)g_0000000149C75FB0)[nArg1].p08)(fArg2) * 2.0f));
    }
}
