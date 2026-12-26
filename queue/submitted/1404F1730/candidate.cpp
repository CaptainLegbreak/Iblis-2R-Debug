// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404EFCB0;
struct Object_1404F14D0_1;
struct Object_1404F63F0_1;
struct Object_1404F6760_1;
struct Object_1404F6A50_1;
struct Object_14050A800;
struct UNIT;
struct Object_1404F1730;
struct Object_1404F1730_1;
struct Object_1404F1730_2;
struct Object_1404F1730_3;
struct Object_1404F1730_4;
struct Object_1404F1730_5;
struct Object_1404F1730_6;
struct Object_1404F1730_7;
struct Object_1404F1730_8;
struct Object_1404F1730_9;
struct Object_1404F1730
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F1730_1
{
    long long _unk0x00[3];
};
struct Object_1404F1730_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
#pragma pack(push, 1)
struct Object_1404F1730_3
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F1730_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
};
#pragma pack(pop)
struct Object_1404F1730_5
{
    long long _unk0x00[3];
};
struct Object_1404F1730_6
{
    void* _unk0x00[3];
};
struct Object_1404F1730_7
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404F1730_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F1730_9
{
    unsigned char n00;
    int a01[4];
};
#pragma pack(pop)

extern int g_0000000149947540;   // 0x0000000149947540
extern Object_1404F14D0_1 g_00000001499627F0[];   // 0x00000001499627F0
extern unsigned char g_0000000149D80544;   // 0x0000000149D80544
extern int g_0000000149DC7150;   // 0x0000000149DC7150
extern int g_0000000149DC7158;   // 0x0000000149DC7158
extern int g_0000000149DC7160;   // 0x0000000149DC7160
void* sub_000000014039C750(int, int);   // 0x000000014039C750
unsigned short sub_00000001403A6640(long long);   // 0x00000001403A6640
void sub_00000001404F63F0(void*, Object_1404F63F0_1*);   // 0x00000001404F63F0
void sub_00000001404F6760(void*, Object_1404F6760_1*);   // 0x00000001404F6760
void sub_00000001404F6A50(void*, Object_1404F6A50_1*);   // 0x00000001404F6A50
void sub_00000001404F99E0();   // 0x00000001404F99E0
void sub_00000001404FD700(void*, void*, int);   // 0x00000001404FD700
void sub_00000001404FD7D0(int, int, void*, void*);   // 0x00000001404FD7D0
void* data(void*);   // 0x0000000140509060
bool sub_00000001405091C0(Object_1404EFCB0*);   // 0x00000001405091C0
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void sub_00000001405CF000(unsigned char, int);   // 0x00000001405CF000
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000143701630();   // 0x0000000143701630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F1730
void sub_00000001404F1730(void* pArg1)
{
    sub_00000001404F99E0();
    if (sub_00000001405091C0((Object_1404EFCB0*)pArg1))
    {
        return;
    }
    unsigned short nLocal1 = sub_00000001403A6640((long long)sub_000000014050A800((Object_14050A800*)pArg1));
    void* pLocal2 = data(pArg1);
    void* pLocal3 = 0;
    int nLocal4 = sub_0000000143701630();
    if (sub_000000014050A800((Object_14050A800*)pArg1) > (void*)500)
    {
        ++g_0000000149DC7160;
    }
    if (nLocal1 > 0)
    {
        Object_1404F1730* pLocal5 = (Object_1404F1730*)pLocal2;
        unsigned char nLocal6 = pLocal5->n00;
        unsigned short nLocal7 = nLocal1;
        nLocal6 < 175 || (_wassert(L"bCmd < NUM_SCMDS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x162F), 0);
        if (nLocal6 >= 175)
        {
            goto L_4F1B39;
        }
        Object_1404F1730_2* pLocal8 = (Object_1404F1730_2*)((Object_1404F1730_1*)g_00000001499627F0 + ((unsigned int)nLocal6));
        pLocal8->n08 == -1 || nLocal7 == pLocal8->n08 || (_wassert(L"(ptMsgStruct->nCmdSize == -1) || (packetSize == (ptMsgStruct->nCmdSize))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1636), 0);
        if (pLocal8->n08 != -1 && nLocal7 != pLocal8->n08)
        {
            goto L_4F1B39;
        }
        void* pLocal9 = 0;
        if (pLocal8->p10)
        {
            switch ((int)nLocal6)
            {
            case 103:
            case 104:
            case 105:
            case 106:
            case 107:
            case 108:
            case 109:
            {
                Object_1404F1730_3* pLocal10 = (Object_1404F1730_3*)pLocal5;
                int nLocal11 = pLocal10->n01;
                pLocal9 = sub_000000014039C750(nLocal11, 1);
                break;
            }
            default:
            {
                Object_1404F1730_4* pLocal12 = (Object_1404F1730_4*)pLocal5;
                int nLocal13 = pLocal12->n02;
                pLocal9 = sub_000000014039C750(nLocal13, pLocal12->n01);
            }
            }
            g_0000000149947540 || pLocal9 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x165F), 0);
            if (pLocal9)
            {
                sub_00000001404FD700(pLocal9, pLocal2, nLocal7);
            }
        }
        sub_00000001404FD7D0(nLocal4, nLocal6, pLocal5, pLocal9);
        switch (nLocal6)
        {
        case 24:
        {
                Object_1404F1730_5 tLocal15;
            void* pLocal14 = &tLocal15;
            sub_00000001404F63F0(pLocal5, (Object_1404F63F0_1*)pLocal14);
            break;
        }
        case 149:
        {
                Object_1404F1730_6 tLocal17;
            void* pLocal16 = &tLocal17;
            sub_00000001404F6760(pLocal5, (Object_1404F6760_1*)pLocal16);
            break;
        }
        case 150:
        {
                Object_1404F1730_7 tLocal19;
            void* pLocal18 = &tLocal19;
            sub_00000001404F6A50(pLocal5, (Object_1404F6A50_1*)pLocal18);
            break;
            break;
        }
        case 13:
        {
            Object_1404F1730_8* pLocal20 = (Object_1404F1730_8*)pLocal5;
            int nLocal21 = pLocal20->n02;
            if (pLocal20->n01 == 1)
            {
                void* pLocal22 = sub_000000014039C750(nLocal21, 1);
                int nLocal23 = -1;
                if (pLocal22)
                {
                    nLocal23 = UnitGetClassEx((UNIT*)pLocal22, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1691);
                }
            }
            break;
        }
        case 143:
        {
            Object_1404F1730_9* pLocal24 = (Object_1404F1730_9*)pLocal5;
            pLocal24->a01[3] = nLocal4;
        }
        }
        if (pLocal8->p00)
        {
            ((void (*)(void*))pLocal8->p00)(pLocal5);
        }
        pLocal3 = pLocal8;
L_4F1B39:;
        g_0000000149DC7150 += nLocal7;
        nLocal1 -= nLocal7;
        pLocal2 = &((char*)pLocal2)[(unsigned int)nLocal7];
        g_0000000149D80544 = nLocal6;
        sub_00000001405CF000(nLocal6, nLocal7);
    }
    ++g_0000000149DC7158;
}
