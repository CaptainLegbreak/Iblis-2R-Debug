// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419672E0;
struct sub_000000014033A950_Object;
struct Object_141963E90;
struct Object_141963E90_1;
struct Object_141963E90_2;
struct alignas(8) Object_141963E90
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
};
struct Object_141963E90_1
{
    long long _unk0x00[5];
};
struct Object_141963E90_2
{
    void* _unk0x00[5];
};

extern char g_000000014ADD9B98[];   // 0x000000014ADD9B98
extern char g_000000014ADD9BA0[];   // 0x000000014ADD9BA0
extern int g_000000014ADD9BC0;   // 0x000000014ADD9BC0
extern char g_000000014ADD9BC4[];   // 0x000000014ADD9BC4
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
struct Placement
{
    static void* operator new[](unsigned long long, void*);   // 0x0000000140340EB0
};
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void sub_0000000140490B10(void*, void*);   // 0x0000000140490B10
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_0000000141966400(void*, void*);   // 0x0000000141966400
int sub_0000000141966430(void*, void*, void*);   // 0x0000000141966430
void* sub_0000000141966BD0(void*);   // 0x0000000141966BD0
void* sub_00000001419672E0(Object_1419672E0*);   // 0x00000001419672E0
void sub_0000000141967410(void*);   // 0x0000000141967410
void sub_0000000141968F20(void*, void*);   // 0x0000000141968F20
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
void bcOutputDebugString(char const*);   // 0x0000000143781D40
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* sub_0000000143798610(void*, unsigned long long, int);   // 0x0000000143798610
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141963E90
void sub_0000000141963E90(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    if (sub_00000001403387D0(g_000000014ADD9BC4, 0) || !g_000000014ADD9BC0)
    {
        return;
    }
    unsigned char aLocal1[4096];
    if (sub_0000000141966430(aLocal1, pArg4, pArg5) < 0)
    {
        sub_0000000140362420(aLocal1, (void*)4096, (void*)"Bad message: format string is '%s'", pArg4);
    }
    aLocal1[4095] = 0;
    if (nArg3 == 1)
    {
        sub_0000000141966400(aLocal1, (void*)"\n");
    }
    bcOutputDebugString((char const*)aLocal1);
    void* pLocal2 = 0;
    unsigned long long nLocal3 = strlen((const char*)pArg1) + 1;
    pLocal2 = (char*)pLocal2 + nLocal3;
    unsigned long long nLocal4 = strlen((const char*)aLocal1) + 1;
    pLocal2 = (char*)pLocal2 + nLocal4;
    Object_141963E90 tLocal5;
    sub_00000001419672E0((Object_1419672E0*)(&tLocal5));
    tLocal5.n00 = 1;
    tLocal5.n04 = nArg2 == 1;
    void* pLocal6 = (void*)sub_0000000143794CB0();
    int nLocal7 = sub_0000000143794FC0();
    void* pLocal8 = pLocal6;
    Object_141963E90_2 tLocal9;
    *(Object_141963E90_1*)(&tLocal5.n38) = *(Object_141963E90_1*)sub_0000000143798610(&tLocal9, (unsigned long long)pLocal8, nLocal7);
    *(Object_141963E90_1*)(&tLocal5.n08) = *(Object_141963E90_1*)(&tLocal5.n38);
    void* pLocal10 = operator new[]((unsigned long long)pLocal2);
    sub_0000000140490B10(&tLocal5.n30, pLocal10);
    void* pLocal11 = sub_0000000140491150(&tLocal5.n30);
    void* pLocal12 = Placement::operator new[](nLocal3, sub_0000000140491150(&tLocal5.n30));
    void* pLocal13 = pLocal12;
    pLocal11 = (char*)pLocal11 + nLocal3;
    bcStrCopy(pLocal13, nLocal3, pArg1);
    void* pLocal14 = Placement::operator new[](nLocal4, (char*)pLocal13 + nLocal3);
    pLocal13 = pLocal14;
    pLocal11 = (char*)pLocal11 + nLocal4;
    bcStrCopy(pLocal13, (unsigned long long)pLocal2, aLocal1);
    pLocal11 == (void*)((long long)sub_0000000140491150(&tLocal5.n30) + (long long)pLocal2) || (_wassert(L"p == printMsg.data.get() + bufSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 756), 0);
    void* pLocal15;
    Lock_143E5C680(&pLocal15, g_000000014ADD9B98);
    sub_0000000141968F20(g_000000014ADD9BA0, sub_0000000141966BD0(&tLocal5));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal15));
    sub_0000000141967410(&tLocal5);
}
