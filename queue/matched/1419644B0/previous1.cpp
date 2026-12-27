// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_1419644B0;
struct Object_1419644B0_1;
struct Object_1419644B0;
struct Object_1419644B0_3;
struct Object_1419644B0_4;
struct Object_1419644B0_5;
struct Object_1419644B0
{
    long long _unk0x00[5];
};
struct Object_1419644B0_1
{
    void* _unk0x00[5];
};
struct Object_1419644B0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_1419644B0_4
{
    long long _unk0x00[34];
};
struct Object_1419644B0_5
{
    int n00;                            // 0x00
};

extern char g_0000000149A3DFF0[];   // 0x0000000149A3DFF0
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
void bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* sub_0000000143798610(void*, unsigned long long, int);   // 0x0000000143798610
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" int fclose(void*);

// 0x00000001419644B0
void* LOGMANAGER_OpenDatedLogFile(void* pArg1, Object_1419644B0_3* pArg2, void* pArg3, Object_1419644B0_5* pArg4, void* pArg5, unsigned int nArg6)
{
    void* pLocal1 = (void*)sub_0000000143794CB0();
    int nLocal2 = sub_0000000143794FC0();
    void* pLocal3 = pLocal1;
    Object_1419644B0 tLocal5;
    Object_1419644B0_1 tLocal4;
    tLocal5 = *(Object_1419644B0*)sub_0000000143798610(&tLocal4, (unsigned long long)pLocal3, nLocal2);
    *(Object_1419644B0*)pArg2 = tLocal5;
    Object_1419644B0_4 tLocal7;
    SStrPrintf((char*)(&tLocal7), 260, "%s%s%02d%02d%02d.txt", g_0000000149A3DFF0, pArg1, pArg2->n18 % 100, ((int)(pArg2->n14 + 1)), pArg2->n10);
    if (pArg5)
    {
        bcStrCopy((Registry_1409A3300*)pArg5, (unsigned long long)nArg6, &tLocal7);
    }
    if (pArg4)
    {
        pArg4->n00 = 1;
        if ((char)((unsigned char*)pArg3)[0] == 97)
        {
            void* pLocal8 = sub_00000001437138D0(&tLocal7, (void*)"r");
            if (pLocal8)
            {
                fclose(pLocal8);
                pArg4->n00 = 0;
            }
        }
    }
    return sub_00000001437138D0(&tLocal7, pArg3);
}
