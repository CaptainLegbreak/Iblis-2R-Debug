// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct Object_1404B8890;
struct Object_1404B8890_1;
struct Object_1404B8890
{
    int n00;                            // 0x00
};
struct Object_1404B8890_1
{
    long long _unk0x00[128];
};

extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
extern int g_0000000149D5F968;   // 0x0000000149D5F968
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
bool sub_00000001404BFC20(UNIT*);   // 0x00000001404BFC20
int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int sub_0000000140A48CF0(UNIT*);   // 0x0000000140A48CF0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001404B8890
int sub_00000001404B8890(void* pArg1, int nArg2, Object_1404B8890* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = (void*)1024;
    pArg3->n00 = 0;
    if (!pArg1)
    {
        return 0;
    }
    if (ITEMSGetType(pArg1) == 4)
    {
        return 0;
    }
    unsigned short nLocal10;
    if (nArg2)
    {
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        int nLocal3 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1059);
        if (!sub_00000001404B9350())
        {
            return 0;
        }
        int nLocal4 = UnitGetClassEx((UNIT*)sub_00000001404B9350(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x105E);
        void* pLocal5 = DataTables_GetItemsTxt(nLocal2, nLocal3);
        switch ((unsigned int)nLocal4)
        {
        case 147:
        case 148:
        case 177:
        case 199:
        case 202:
        case 246:
        case 252:
        case 254:
        case 255:
        case 405:
        case 512:
        case 513:
        case 514:
        {
            if (!sub_0000000140A48CF0((UNIT*)pArg1))
            {
                return 0;
            }
            int nLocal6 = UnitGetClassEx((UNIT*)sub_00000001404B9350(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1076);
            void* pLocal7 = g_0000000149D5F8D8;
            int nLocal8 = sub_000000014036AEC0();
            void* pLocal9 = sub_000000014039CEC0(sub_0000000140367E00());
            pArg3->n00 = sub_0000000140A45C20(pLocal9, pArg1, nLocal8, pLocal7, nLocal6, 1);
            nLocal10 = 0xD03;
            break;
        }
        case 244:
        case 245:
        case 265:
        {
            if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 0x107C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"))
            {
                pArg3 = 0;
                memset(pArg4, 0, 2);
                return 1;
            }
            if (!sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 0))
            {
                pArg3->n00 = 100;
            }
            else
            {
                pArg3->n00 = 0;
            }
            nLocal10 = 0xD04;
            break;
        }
        case 154:
        case 178:
        case 253:
        case 257:
        case 511:
        {
            if (nArg5)
            {
                if (!ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 0x1094, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"))
                {
                    sub_0000000143776B80(pArg4, (void*)1024, sub_0000000140F44550(0xFB6));
                    sub_0000000140406C30((char*)pArg4, 1);
                    return 1;
                }
                if (!sub_00000001404BFC20((UNIT*)pArg1))
                {
                    return 0;
                }
                int nLocal11 = UnitGetClassEx((UNIT*)sub_00000001404B9350(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x109E);
                void* pLocal12 = g_0000000149D5F8D8;
                int nLocal13 = sub_000000014036AEC0();
                void* pLocal14 = sub_000000014039CEC0(sub_0000000140367E00());
                pArg3->n00 = sub_0000000140A45C20(pLocal14, pArg1, nLocal13, pLocal12, nLocal11, 3);
                nLocal10 = 0xD02;
            }
            else
            {
                if (!sub_0000000140A48CF0((UNIT*)pArg1))
                {
                    return 0;
                }
                int nLocal15 = UnitGetClassEx((UNIT*)sub_00000001404B9350(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x10A7);
                void* pLocal16 = g_0000000149D5F8D8;
                int nLocal17 = sub_000000014036AEC0();
                void* pLocal18 = sub_000000014039CEC0(sub_0000000140367E00());
                pArg3->n00 = sub_0000000140A45C20(pLocal18, pArg1, nLocal17, pLocal16, nLocal15, 1);
                nLocal10 = 0xD03;
            }
            break;
        }
        default:
            return 0;
        }
    }
    else
    {
        int nLocal19 = 0;
        if (g_0000000149D5F968)
        {
            nLocal19 = 2;
        }
        int nLocal20 = UnitGetClassEx((UNIT*)sub_00000001404B9350(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x10B6);
        void* pLocal21 = g_0000000149D5F8D8;
        int nLocal22 = sub_000000014036AEC0();
        void* pLocal23 = sub_000000014039CEC0(sub_0000000140367E00());
        pArg3->n00 = sub_0000000140A45C20(pLocal23, pArg1, nLocal22, pLocal21, nLocal20, nLocal19);
        nLocal10 = 0xD01;
    }
    void* pLocal24 = sub_0000000140F44550(nLocal10);
    if (strlen((const char*)pLocal24) + 10 > 0x400)
    {
        return 0;
    }
    Object_1404B8890_1 tLocal25;
    sub_00000001404C72F0(*(char(*)[0x400])&tLocal25, (char const*)pLocal24, pArg3->n00);
    sub_0000000143776B80(pArg4, (void*)1024, &tLocal25);
    return 1;
}
