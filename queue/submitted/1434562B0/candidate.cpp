// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434562B0;
struct Object_1434562B0_1;
struct Object_1434562B0_2;
struct Object_1434562B0
{
    unsigned char a00[1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_1434562B0_1
{
    char n00;                           // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_1434562B0_2
{
    void* p00;                          // 0x00
};

extern char g_00000001481E5370[];   // 0x00000001481E5370
extern void* g_00000001481E6FF0[];   // 0x00000001481E6FF0
void* sub_0000000143457420(void**, void*);   // 0x0000000143457420
void* sub_00000001434574C0(unsigned long long, int, unsigned long long);   // 0x00000001434574C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000145345910(char);   // 0x0000000145345910

// 0x00000001434562B0
int sub_00000001434562B0(unsigned long long nArg1, void* pArg2, int nArg3, Object_1434562B0_2* pArg4)
{
    int nLocal1 = 0;
    Object_1434562B0 tLocal2;
    *(unsigned char*)((char*)&tLocal2 + 0) = 0;
    tLocal2.n01 = 0;
    tLocal2.n02 = 0;
    tLocal2.n03 = 0;
    if (((char)((unsigned char*)((void*)nArg1))[0] == 120 || (char)((unsigned char*)((void*)nArg1))[0] == 88 || (char)((unsigned char*)((void*)nArg1))[0] == 105 || (char)((unsigned char*)((void*)nArg1))[0] == 73) && ((char)((unsigned char*)((void*)nArg1))[1] == 95 || (char)((unsigned char*)((void*)nArg1))[1] == 45))
    {
        if (nLocal1 < nArg3)
        {
            ((unsigned char*)pArg2)[nLocal1] = (unsigned char)sub_0000000145345910(((Object_1434562B0_1*)nArg1)->n00);
        }
        if (nLocal1 < nArg3)
        {
            ((unsigned char*)pArg2)[nLocal1 + 1] = 45;
        }
        nLocal1 += 2;
        nArg1 += 2;
    }
    while (((Object_1434562B0_1*)nArg1)->n00 && ((Object_1434562B0_1*)nArg1)->n00 != 46 && ((Object_1434562B0_1*)nArg1)->n00 != 64 && ((Object_1434562B0_1*)nArg1)->n00 != 95 && ((Object_1434562B0_1*)nArg1)->n00 != 45)
    {
        if (nLocal1 < nArg3)
        {
            ((unsigned char*)pArg2)[nLocal1] = (unsigned char)sub_0000000145345910(((Object_1434562B0_1*)nArg1)->n00);
        }
        if (nLocal1 < 3)
        {
            nLocal1 >= 0 || (_wassert(L"i>=0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uloc.cpp", 0x4DF), 0);
            tLocal2.a00[nLocal1] = (unsigned char)sub_0000000145345910(((Object_1434562B0_1*)nArg1)->n00);
        }
        ++nLocal1;
        ++nArg1;
    }
    if (nLocal1 == 3)
    {
        int nLocal3 = (short)sub_0000000143457420(g_00000001481E6FF0, &tLocal2);
        if (nLocal3 >= 0)
        {
            nLocal1 = (int)(long long)sub_00000001434574C0((unsigned long long)pArg2, nArg3, (unsigned long long)((long long*)g_00000001481E5370)[nLocal3]);
        }
    }
    if (pArg4)
    {
        pArg4->p00 = (void*)nArg1;
    }
    return nLocal1;
}
