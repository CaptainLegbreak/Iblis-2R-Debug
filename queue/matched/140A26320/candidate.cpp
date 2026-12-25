// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A26320;
struct Object_140A26320
{
    long long _unk0x00[64];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
extern void* g_0000000149E918C8;   // 0x0000000149E918C8
extern char g_0000000149E918D0[];   // 0x0000000149E918D0
extern unsigned char g_0000000149E918D8;   // 0x0000000149E918D8
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
extern "C" unsigned long long strlen(const char*);
void sub_0000000143ACF5C0(void*, void*);   // 0x0000000143ACF5C0
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);
extern "C" int fflush(void*);

// 0x0000000140A26320
void sub_0000000140A26320(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    if (!g_0000000149E918C8)
    {
        return;
    }
    if (!g_0000000149E918D8)
    {
        return;
    }
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, g_0000000149E918D0);
    void* pLocal2 = &pArg7;
    Object_140A26320 tLocal4;
    void* pLocal3 = &tLocal4;
    unsigned long long nLocal5 = 500;
    SStrPrintf((char*)pLocal3, nLocal5, "Game:%02d\tFrame:%d\tClient:%02d\t", nArg1, nArg2, nArg3);
    if (nArg4 == 1)
    {
        sub_0000000143ACF5C0(pLocal3, (void*)"Type:System\t");
    }
    else
    {
        sub_0000000143ACF5C0(pLocal3, (void*)"Type:Game\t");
    }
    unsigned long long nLocal6 = strlen((const char*)pLocal3);
    pLocal3 = (char*)pLocal3 + nLocal6;
    nLocal5 -= nLocal6;
    nLocal6 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal3, nLocal5, "Size:%d\n", nArg5);
    pLocal3 = (char*)pLocal3 + nLocal6;
    nLocal5 -= nLocal6;
    SStrVPrintf((char*)pLocal3, nLocal5, (char const*)pArg6, (char*)pLocal2);
    sub_0000000143ACF5C0(pLocal3, (void*)"\n\n");
    unsigned long long nLocal7 = strlen((const char*)(&tLocal4));
    fwrite(&tLocal4, nLocal7, 1, g_0000000149E918C8);
    fflush(g_0000000149E918C8);
    pLocal2 = 0;
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
}
