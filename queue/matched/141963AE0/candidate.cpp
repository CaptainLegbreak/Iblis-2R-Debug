// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FILE;
struct Object_1419628B0_3;
struct Object_141963790;
struct Object_141964D40;
struct Registry_1409A3300;
struct Object_141963AE0;
struct Object_141963AE0_1;
struct Object_141963AE0_2;
struct Object_141963AE0_3;
struct Object_141963AE0
{
    long long _unk0x00[2];
};
struct Object_141963AE0_1
{
    long long _unk0x00[5];
};
struct Object_141963AE0_2
{
    int _unk0x00[65];
};
struct Object_141963AE0_3
{
    int n00;                            // 0x00
};

extern Object_1419628B0_3 g_000000014ADD9C10[];   // 0x000000014ADD9C10
extern Object_141963790 g_000000014ADDB060[];   // 0x000000014ADDB060
extern FILE* g_000000014ADDB1A0[];   // 0x000000014ADDB1A0
extern char g_000000014ADDB240[];   // 0x000000014ADDB240
extern char g_000000014ADDB290[];   // 0x000000014ADDB290
extern int g_000000014ADDB2E0[];   // 0x000000014ADDB2E0
void sub_0000000140670CF0(Registry_1409A3300*, void*);   // 0x0000000140670CF0
void* LOGMANAGER_OpenDatedLogFile(void*, void*, void*, void*, void*, int);   // 0x00000001419644B0
void sub_0000000141964D40(void*, Object_141964D40*);   // 0x0000000141964D40
void sub_0000000141964E40(void*);   // 0x0000000141964E40
int sub_0000000143701630();   // 0x0000000143701630
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" int strcmp(const char*, const char*);
extern "C" int fclose(void*);

// 0x0000000141963AE0
void* sub_0000000141963AE0(void* pArg1, Object_141963AE0_3* pArg2)
{
    int nLocal2 = sub_0000000143701630();
    void* pLocal1 = 0;
    int nLocal3 = -1;
    int nLocal4 = -1;
    int nLocal5 = -1;
    int nLocal6 = !(char)((unsigned char*)pArg1)[0] ? 0 : 1;
    int nLocal7 = 1;
    for (; nLocal6 < 20; ++nLocal6)
    {
        if (!strcmp((const char*)((Object_141963AE0*)g_000000014ADDB060 + nLocal6), (const char*)pArg1))
        {
            nLocal3 = nLocal6;
            pLocal1 = (void*)((long long*)g_000000014ADDB1A0)[nLocal6];
            break;
        }
        else
        {
            if (!(char)((unsigned char*)((Object_141963AE0*)g_000000014ADDB060 + nLocal6))[0])
            {
                if (nLocal4 < 0)
                {
                    nLocal4 = nLocal6;
                }
            }
            else
            {
                if (!((long long*)g_000000014ADDB1A0)[nLocal6])
                {
                    if (nLocal5 < 0)
                    {
                        nLocal5 = nLocal6;
                    }
                    else
                    {
                        if ((unsigned int)(nLocal2 - ((int*)g_000000014ADDB290)[nLocal6]) > (unsigned int)((int*)g_000000014ADDB290)[nLocal5])
                        {
                            nLocal5 = nLocal6;
                        }
                    }
                }
                else
                {
                    if ((unsigned int)(nLocal2 - ((int*)g_000000014ADDB290)[nLocal6]) > (unsigned int)(nLocal2 - ((int*)g_000000014ADDB290)[nLocal7]))
                    {
                        nLocal7 = nLocal6;
                    }
                }
            }
        }
    }
    if (!pLocal1)
    {
        if (nLocal3 >= 0)
        {
            nLocal6 = nLocal3;
        }
        else
        {
            if (nLocal4 >= 0)
            {
                nLocal6 = nLocal4;
            }
            else
            {
                if (nLocal5 >= 0)
                {
                    nLocal7 = nLocal5;
                }
                if (((long long*)g_000000014ADDB1A0)[nLocal7])
                {
                    fclose((void*)((long long*)g_000000014ADDB1A0)[nLocal7]);
                    ((long long*)g_000000014ADDB1A0)[nLocal7] = 0;
                }
                nLocal6 = nLocal7;
            }
        }
        strlen((const char*)pArg1) < 16 || (_wassert(L"bcStrLen(exFile) < arrsize(s_LastFileName[0])", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 1001), 0);
        sub_0000000140670CF0((Registry_1409A3300*)((Object_141963AE0*)g_000000014ADDB060 + nLocal6), pArg1);
        Object_141963AE0_1 tLocal8;
        int nLocal9;
        pLocal1 = LOGMANAGER_OpenDatedLogFile(pArg1, &tLocal8, (void*)"a", &nLocal9, (Object_141963AE0_2*)g_000000014ADD9C10 + nLocal6, 260);
        ((long long*)g_000000014ADDB1A0)[nLocal6] = (long long)pLocal1;
        ((int*)g_000000014ADDB240)[nLocal6] = nLocal2;
        ((int*)g_000000014ADDB290)[nLocal6] = nLocal2;
        if (!pLocal1)
        {
            return 0;
        }
        if (((int*)g_000000014ADDB2E0)[nLocal6])
        {
            sub_0000000141964E40(pLocal1);
            ((int*)g_000000014ADDB2E0)[nLocal6] = 0;
        }
        else
        {
            if (nLocal9)
            {
                sub_0000000141964D40(pLocal1, (Object_141964D40*)(&tLocal8));
            }
        }
    }
    if (pArg2)
    {
        pArg2->n00 = nLocal6;
    }
    return pLocal1;
}
