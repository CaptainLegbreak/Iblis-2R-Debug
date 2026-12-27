// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419672E0;
struct sub_000000014033A950_Object;
struct Object_141962B80;
struct Object_141962B80_1;
struct Object_141962B80_1;
struct Object_141962B80_3;
struct Object_141962B80_4;
struct Placement
{
    static void* operator new[](unsigned long long, void*);   // 0x0000000140340EB0
};
struct Object_141962B80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141962B80_1
{
    long long _unk0x00[5];
};
struct Object_141962B80_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_141962B80_4
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

extern char g_000000014ADD9B98[];   // 0x000000014ADD9B98
extern char g_000000014ADD9BA0[];   // 0x000000014ADD9BA0
extern int g_000000014ADD9BC0;   // 0x000000014ADD9BC0
extern char g_000000014ADD9BC4[];   // 0x000000014ADD9BC4
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140490B10(void*, void*);   // 0x0000000140490B10
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_0000000141966BD0(void*);   // 0x0000000141966BD0
void* sub_00000001419672E0(Object_1419672E0*);   // 0x00000001419672E0
void sub_0000000141967410(void*);   // 0x0000000141967410
void sub_0000000141968F20(void*, void*);   // 0x0000000141968F20
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
Object_141962B80_1 sub_0000000143798610(unsigned long long, int);   // 0x0000000143798610
// iblis: differs it hands back a struct
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

struct Msg_141962B80
{
    int n00;
    int n04;
    Object_141962B80_1 n08;
    void* p30;
};

// 0x0000000141962B80
void sub_0000000141962B80(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (sub_00000001403387D0(g_000000014ADD9BC4, 0) || !g_000000014ADD9BC0)
    {
        return;
    }
    Msg_141962B80 tLocal1;
    sub_00000001419672E0((Object_1419672E0*)(&tLocal1));
    void* pLocal2 = (void*)24;
    unsigned long long nLocal3 = strlen((const char*)pArg1) + 1;
    pLocal2 = (char*)pLocal2 + nLocal3;
    unsigned long long nLocal4 = strlen((const char*)pArg2) + 1;
    pLocal2 = (char*)pLocal2 + nLocal4;
    if (!nArg6)
    {
        pLocal2 = &((char*)pLocal2)[nArg4];
    }
    tLocal1.n00 = 2;
    tLocal1.n04 = 1;
    void* pLocal5 = (void*)sub_0000000143794CB0();
    int nLocal6 = sub_0000000143794FC0();
    void* pLocal7 = pLocal5;
    tLocal1.n08 = sub_0000000143798610((unsigned long long)pLocal7, nLocal6);
    void* pLocal9 = operator new[]((unsigned long long)pLocal2);
    sub_0000000140490B10(&tLocal1.p30, pLocal9);
    Object_141962B80_3* pLocal11 = (Object_141962B80_3*)sub_0000000140491150(&tLocal1.p30);
    void* pLocal12 = sub_0000000140335550((void*)24, pLocal11);
    Object_141962B80_4* pLocal13 = (Object_141962B80_4*)pLocal12;
    pLocal11 = (Object_141962B80_3*)(&pLocal11->n18);
    pLocal13->p00 = pArg3;
    pLocal13->n08 = nArg4;
    pLocal13->n0C = nArg5;
    pLocal13->n10 = nArg6;
    pLocal13->n14 = !nArg7;
    void* pLocal14 = Placement::operator new[]((unsigned long long)nLocal3, pLocal11);
    void* pLocal15 = pLocal14;
    pLocal11 = (Object_141962B80_3*)((char*)pLocal11 + nLocal3);
    bcStrCopy(pLocal15, nLocal3, pArg1);
    void* pLocal16 = Placement::operator new[]((unsigned long long)nLocal4, pLocal11);
    pLocal15 = pLocal16;
    pLocal11 = (Object_141962B80_3*)((char*)pLocal11 + nLocal4);
    bcStrCopy(pLocal15, nLocal4, pArg2);
    if (!nArg6)
    {
        memcpy(pLocal11, pArg3, (unsigned long long)nArg4);
        pLocal11 = (Object_141962B80_3*)(&((char*)pLocal11)[nArg4]);
    }
    (void*)pLocal11 == (void*)((long long)sub_0000000140491150(&tLocal1.p30) + (long long)pLocal2) || (_wassert(L"p == printMsg.data.get() + bufSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 557), 0);
    void* pLocal17;
    Lock_143E5C680(&pLocal17, g_000000014ADD9B98);
    sub_0000000141968F20(g_000000014ADD9BA0, sub_0000000141966BD0(&tLocal1));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal17));
    sub_0000000141967410(&tLocal1);
}
