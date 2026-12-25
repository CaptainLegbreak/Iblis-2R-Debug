// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140BB50A0;
struct Object_140BB50A0
{
    long long _unk0x00[32];
};

void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
int sub_0000000140BBAC50(void*, void*, void*, int, int, int);   // 0x0000000140BBAC50
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" char* strtok(char*, const char*);

// 0x0000000140BB50A0
int sub_0000000140BB50A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BB50A0 tLocal1;
    sub_00000001403BE0C0(&tLocal1, pArg3);
    void* pLocal2 = strtok((char*)(&tLocal1), " =,");
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 6;
    pLocal2 = strtok(0, " ,");
    int nLocal4 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 0;
    pLocal2 = strtok(0, " ,");
    if (nLocal3 < 0 || nLocal3 >= 6)
    {
        return 0;
    }
    if (nLocal4 == -1)
    {
        return 0;
    }
    void* pLocal5 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal3, nLocal4);
    if (!pLocal5)
    {
        return 0;
    }
    int nLocal6 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 13;
    pLocal2 = strtok(0, " ,");
    int nLocal7 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 0;
    pLocal2 = strtok(0, " ,");
    int nLocal8 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 0;
    return sub_0000000140BBAC50(pArg1, pArg2, pLocal5, nLocal6, nLocal7, nLocal8);
}
