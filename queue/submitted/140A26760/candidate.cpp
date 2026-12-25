// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A26760;
struct Object_140A26760
{
    long long _unk0x00[64];
};

extern unsigned char g_0000000149E918D8;   // 0x0000000149E918D8
void* sub_0000000140A26680(void*, void*);   // 0x0000000140A26680
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
extern "C" unsigned long long strlen(const char*);
void sub_0000000143ACF5C0(void*, void*);   // 0x0000000143ACF5C0
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);
extern "C" int fflush(void*);

// 0x0000000140A26760
void sub_0000000140A26760(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, void* pArg8, void* pArg9)
{
    Object_140A26760 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = (void*)500;
    if (!g_0000000149E918D8)
    {
        return;
    }
    unsigned long long nLocal4 = (unsigned long long)sub_0000000140A26680(pLocal1, pLocal3);
    pLocal1 = (char*)pLocal1 + nLocal4;
    pLocal3 = (char*)pLocal3 - nLocal4;
    nLocal4 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal1, (unsigned long long)pLocal3, "%01u\t%01u\t%01u\t%02u\t%.50s\t%.5u\t", nArg2, nArg3, nArg4, nArg5, pArg6, nArg7);
    pLocal1 = (char*)pLocal1 + nLocal4;
    pLocal3 = (char*)pLocal3 - nLocal4;
    nLocal4 = (unsigned long long)(unsigned int)SStrVPrintf((char*)pLocal1, (unsigned long long)pLocal3, (char const*)pArg8, (char*)pArg9);
    pLocal1 = (char*)pLocal1 + nLocal4;
    pLocal3 = (char*)pLocal3 - nLocal4;
    sub_0000000143ACF5C0(pLocal1, (void*)"\n");
    unsigned long long nLocal5 = strlen((const char*)(&tLocal2));
    fwrite(&tLocal2, nLocal5, 1, pArg1);
    fflush(pArg1);
}
