// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BBA7C0;
struct Object_140BBA7C0_1;
struct Object_140BBA7C0
{
    void* p00;                          // 0x00
};
struct Object_140BBA7C0_1
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};

extern char g_0000000145D04FC3[];   // 0x0000000145D04FC3
extern char g_00000001499C0170[];   // 0x00000001499C0170
extern int gbMultiUnique;   // 0x0000000149E9D700
void* sub_0000000140BC0420(void*, void*, void*);   // 0x0000000140BC0420
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x0000000140BBA7C0
bool sub_0000000140BBA7C0(void* pArg1, Object_140BBA7C0* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    if (nLocal1 >= 78)
    {
        nLocal1 = 78;
    }
    unsigned char aLocal2[80];
    sub_0000000140BC0420(aLocal2, pArg1, (void*)(nLocal1 + 1));
    aLocal2[(nLocal1 + 1)] = 0;
    void* pLocal3 = strtok((char*)aLocal2, " =");
    if (!pLocal3)
    {
        return false;
    }
    if (gbMultiUnique)
    {
        if (pArg2)
        {
            pArg2->p00 = (void*)"spawn";
        }
        return true;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 162; ++nLocal4)
    {
        if (!sub_0000000143776CB0((char*)pLocal3, (char*)((Object_140BBA7C0_1*)g_00000001499C0170 + nLocal4)))
        {
            pLocal3 = strtok(0, (const char*)g_0000000145D04FC3);
            if (((Object_140BBA7C0_1*)g_00000001499C0170)[nLocal4].n2C && (!pLocal3 || !strlen((const char*)pLocal3)))
            {
                return false;
            }
            if (pArg2)
            {
                pArg2->p00 = (Object_140BBA7C0_1*)g_00000001499C0170 + nLocal4;
            }
            return true;
        }
    }
    return false;
}
