// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140940A10;
struct Object_1409436D0;
struct Object_140925410;
struct Object_140925410_1;
struct Object_140925410_2;
struct Object_140925410_1;
struct Object_140925410_1;
struct Object_140925410_1;
struct Object_140925410
{
    long long _unk0x00[98];
};
struct Object_140925410_1
{
    Object_140925410_1() = default; Object_140925410_1(int);
    int _unk0x00[195];
};
struct Object_140925410_2
{
    void* _unk0x00[98];
};

extern char g_0000000145CC5058[];   // 0x0000000145CC5058
extern char g_0000000145CC5080[];   // 0x0000000145CC5080
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
unsigned char sub_0000000140940A10(Object_140940A10*, Object_140940A10*, void*);   // 0x0000000140940A10
void* sub_00000001409436D0(Object_1409436D0*, Object_1409436D0*);   // 0x00000001409436D0
void* sub_0000000140956A00(void*);   // 0x0000000140956A00
void* sub_0000000140957170(void*);   // 0x0000000140957170
void* sub_0000000140958AB0(void*);   // 0x0000000140958AB0
void sub_000000014378EE30(void*);   // 0x000000014378EE30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

struct Joined_tLocal2_tLocal1
{
    Object_140925410_2 a;
    Object_140925410 b;
};

// 0x0000000140925410
void* sub_0000000140925410(unsigned char nArg1, void* pArg2)
{
    sub_0000000140388CA0(nArg1) >= sub_0000000140388CA0(1) && sub_0000000140388CA0(nArg1) <= sub_0000000140388CA0(3) || (_wassert(L"+gameVersion >= +GameVersion::First && +gameVersion <= +GameVersion::Last", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 92), 0);
    if (sub_0000000140388CA0(nArg1) < sub_0000000140388CA0(3))
    {
    Joined_tLocal2_tLocal1 tJoined;
        sub_0000000140783820(&tJoined.b, sub_0000000140957170(pArg2));
        sub_000000014378EE30(&tJoined.b);
        Object_140925410_1 tLocal3;
        tLocal3 = *(Object_140925410_1*)sub_00000001409436D0((Object_1409436D0*)(&tJoined.a), (Object_1409436D0*)(&tJoined.b));
        Object_140925410_1 tLocal4;
        tLocal4 = tLocal3;
        void* pLocal5 = sub_0000000140958AB0(g_0000000145CC5080);
        void* pLocal6 = sub_0000000140956A00(g_0000000145CC5080);
        Object_140925410_1 tLocal7;
        tLocal7 = tLocal4;
        if (sub_0000000140940A10((Object_140940A10*)pLocal6, (Object_140940A10*)pLocal5, &tLocal7))
        {
            nArg1 = 3;
        }
    }
    return (void*)((long long*)g_0000000145CC5058)[(unsigned int)sub_0000000140388CA0(nArg1)];
}
