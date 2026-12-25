// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140BBA980;
struct Object_140BBA980
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

extern char g_0000000145D04FD3[];   // 0x0000000145D04FD3
extern char g_00000001499C0170[];   // 0x00000001499C0170
extern int gbMultiUnique;   // 0x0000000149E9D700
void sub_0000000140BAFD90(void*, void*, void*);   // 0x0000000140BAFD90
void* sub_0000000140BC03E0(void*, void*, void*);   // 0x0000000140BC03E0
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x0000000140BBA980
int sub_0000000140BBA980(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned long long nLocal1 = strlen((const char*)pArg3);
    if (nLocal1 >= 256)
    {
        nLocal1 = 256;
    }
    unsigned char aLocal2[258];
    sub_0000000140BC03E0(aLocal2, pArg3, (void*)(nLocal1 + 1));
    aLocal2[(nLocal1 + 1)] = 0;
    void* pLocal3 = strtok((char*)aLocal2, " =");
    if (!pLocal3)
    {
        return 0;
    }
    if (gbMultiUnique)
    {
        sub_0000000140BAFD90(pArg1, pArg2, pLocal3);
        return 1;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 162; ++nLocal4)
    {
        if (!sub_0000000143776CB0((char*)pLocal3, (char*)((Object_140BBA980*)g_00000001499C0170 + nLocal4)))
        {
            pLocal3 = strtok(0, (const char*)g_0000000145D04FD3);
            if (((Object_140BBA980*)g_00000001499C0170)[nLocal4].n2C && (!pLocal3 || !strlen((const char*)pLocal3)))
            {
                return 0;
            }
            if (!nArg4 && !((Object_140BBA980*)g_00000001499C0170)[nLocal4].n28)
            {
                return 0;
            }
            return ((int (*)(void*, void*, void*))((Object_140BBA980*)g_00000001499C0170)[nLocal4].p20)(pArg1, pArg2, pLocal3);
        }
    }
    return 0;
}
