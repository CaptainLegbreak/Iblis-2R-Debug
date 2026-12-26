// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A2A260;
struct Object_1437055F0;
struct Object_14196ACD0;
struct Object_14196ACD0_1;
struct Object_14196ACD0_2;
struct Object_14196ACD0
{
    long long a00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_14196ACD0_1
{
    void* _unk0x00[8];
};
struct Object_14196ACD0_2
{
    void* _unk0x00[4];
};

extern char g_0000000146006357[];   // 0x0000000146006357
extern void* g_000000014ADE0030;   // 0x000000014ADE0030
extern char g_000000014ADE2000[];   // 0x000000014ADE2000
extern void* g_000000014ADE2108;   // 0x000000014ADE2108
void* sub_0000000140345910(void*);   // 0x0000000140345910
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419692C0(void*);   // 0x00000001419692C0
void* sub_0000000141973410(void*);   // 0x0000000141973410
void* sub_0000000142A29D10(Object_142A2A260*, void**);   // 0x0000000142A29D10
void* sub_0000000142A2B4C0(void*, void*, unsigned char);   // 0x0000000142A2B4C0
void* sub_0000000143701850(void*, void*, void*, void*);   // 0x0000000143701850
void sub_0000000143703790(void*, void*);   // 0x0000000143703790
int sub_00000001437055F0(Object_1437055F0*);   // 0x00000001437055F0
void sub_0000000143705BD0(void*, unsigned int);   // 0x0000000143705BD0
int sub_0000000143705CE0(unsigned char*, unsigned int*);   // 0x0000000143705CE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014196ACD0
void sub_000000014196ACD0()
{
    DebugTrace("------------------------------------------------------");
    unsigned char aLocal1[4096];
    sub_0000000143701850(aLocal1, (void*)4096, (void*)"%Y-%m-%d %H:%M:%S", sub_00000001419692C0(0));
    DebugTrace("%s", aLocal1);
    DebugTrace("%s Debug running under %s", g_000000014ADE0030, g_000000014ADE2000);
    Object_14196ACD0 tLocal2;
    *(long long*)((char*)&tLocal2 + 0) = (long long)"Unknown";
    tLocal2.p08 = (void*)"Intel";
    tLocal2.p10 = (void*)"AMD";
    tLocal2.p18 = (void*)"Unknown";
    char aLocal4[256] = "Unknown";
    int nLocal3;
    sub_00000001437055F0((Object_1437055F0*)(&nLocal3));
    sub_0000000143705BD0(aLocal4, 256);
    nLocal3 <= 3 || (_wassert(L"vendor <= OS_PROCESSOR_VENDOR_CPUID_FAILED", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\ErrorManager.cpp", 502), 0);
    DebugTrace("Vendor:  %s", (void*)tLocal2.a00[nLocal3]);
    DebugTrace("Description: %s", aLocal4);
    DebugTrace("Total Physical Memory: %.2fMB", (double)((float)(unsigned long long)g_000000014ADE2108 / 1048576.0f));
    char aLocal5[272];
    sub_0000000143703790(aLocal5, (void*)260);
    DebugTrace("Application Path: %s", aLocal5);
    Object_14196ACD0_2 tLocal7;
    Object_14196ACD0_1 tLocal6;
    DebugTrace("Local IP: %s", sub_0000000141973410(sub_0000000142A29D10((Object_142A2A260*)(&tLocal6), (void**)sub_0000000142A2B4C0(&tLocal7, 0, 0))));
    sub_0000000140345910(&tLocal7);
    unsigned int nLocal8 = 0x1000;
    if (!sub_0000000143705CE0((unsigned char*)aLocal1, &nLocal8))
    {
        aLocal1[0] = 0;
    }
    DebugTrace("Computer name: %s", aLocal1);
    DebugTrace("------------------------------------------------------");
    DebugTrace((char const*)g_0000000146006357);
}
