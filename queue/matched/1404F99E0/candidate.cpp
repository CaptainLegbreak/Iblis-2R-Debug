// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F99E0;
struct Object_1404F99E0_1;
struct Object_1404F99E0_2;
struct Object_140503520;
struct Object_140509310_1;
struct UNIT;
struct Object_1404F99E0_2
{
    char _unk0x00[0x1];
};
struct Object_1404F99E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
};
#pragma pack(push, 1)
struct Object_1404F99E0
{
    char _unk0x00;
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char an07[1];                  // 0x07
    void* _unk0x08[31];
    int _unk0x100;
    short _unk0x104;
};
#pragma pack(pop)
struct Object_140509310_1
{
    void* _unk0x00[4];
};

extern char g_0000000149D6D198[];   // 0x0000000149D6D198
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_0000000140503520(Object_140503520*, void*, void*);   // 0x0000000140503520
void* sub_0000000140503630(void*, void*, void*);   // 0x0000000140503630
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0
void sub_0000000140504030(void*, void*);   // 0x0000000140504030
void* sub_0000000140504C60(void*);   // 0x0000000140504C60
void sub_00000001405051E0(void*);   // 0x00000001405051E0
void* sub_0000000140508EC0(void*);   // 0x0000000140508EC0
bool sub_0000000140509290(void*);   // 0x0000000140509290
void* sub_0000000140509310(Object_140509310_1*);   // 0x0000000140509310
void* sub_000000014050AF10(void*);   // 0x000000014050AF10
void* sub_000000014050AF90(void*);   // 0x000000014050AF90
void* sub_000000014050B190(int);   // 0x000000014050B190
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_000000014197B820(void*, int, void*, void*);   // 0x000000014197B820
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001404F99E0
void sub_00000001404F99E0()
{
    if (sub_0000000140509290(g_0000000149D6D198))
        return;
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    if (pLocal1)
    {
        pLocal2 = sub_000000014050B190(UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFE8));
        if (!pLocal2)
        {
            LogWrite((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFEB, (char const*)"Couldn't find roster ENTRY for SELF %u; delaying queued", UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFEB));
            return;
        }
        pLocal3 = pLocal3 && strlen((const char*)pLocal3) > 0 ? pLocal3 : sub_000000014050AF10(pLocal2);
        pLocal3 = pLocal3 && strlen((const char*)pLocal3) > 0 ? pLocal3 : sub_000000014050AF90(pLocal2);
        if (!pLocal3 || !strlen((const char*)pLocal3))
        {
            LogWrite((char const*)"\"ClientShare\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFF3, (char const*)"Couldn't find roster NAME for SELF %u; delaying queued", UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFF3));
            return;
        }
    }
    Object_140509310_1 tLocal4;
    sub_0000000140504C60(&tLocal4);
    sub_0000000140504030(g_0000000149D6D198, &tLocal4);
    if (!pLocal1)
    {
        LogWrite((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFFE, (char const*)"Couldn't control unit for SELF %u; ignoring all queued", UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFFE));
        sub_00000001405051E0(&tLocal4);
        return;
    }
    Object_1404F99E0 tLocal5 = {};
    Object_140509310_1* pLocal6 = &tLocal4;
    Object_1404F99E0_1* pLocal7 = (Object_1404F99E0_1*)sub_0000000140508EC0(pLocal6);
    for (Object_1404F99E0_1* pLocal8 = (Object_1404F99E0_1*)sub_0000000140509310(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_1404F99E0_1* pLocal9 = pLocal7;
        void* pLocal10 = sub_000000014039A0F0(&pLocal9->n08);
        void* pLocal11 = sub_0000000140486430(&pLocal9->n08);
        memcpy(&tLocal5, pLocal11, (unsigned long long)pLocal10);
        void* pLocal12 = sub_000000014039C750(tLocal5.n01, 0);
        if (!pLocal12)
        {
            LogWrite((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x100B, (char const*)"Saw Client Share for unknown ID %u ignoring", tLocal5.n01);
            continue;
        }
        int nLocal13 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x100F) == tLocal5.n01 ? 1 : 0;
        if (nLocal13 != 0)
        {
            LogWrite((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1012, (char const*)"Saw echo client share, ignoring");
            continue;
        }
        void* pLocal14 = sub_000000014050B190(tLocal5.n01);
        if (!pLocal14)
        {
            if (pLocal9->n00 < 10)
            {
                LogWrite((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x101B, (char const*)"Couldn't find roster ENTRY for unit %u Retry %d of %d", tLocal5.n01, pLocal9->n00 + 1, 10);
                void* pLocal15 = sub_0000000140503BC0(&pLocal9->n08);
                int nLocal16 = pLocal9->n00 + 1;
                sub_0000000140503630(g_0000000149D6D198, &nLocal16, pLocal15);
            }
            else
                LogWrite((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1021, (char const*)"Couldn't find roster ENTRY for unit %u; ignoring; out of retries at count %d of %d", tLocal5.n01, pLocal9->n00 + 1, 10);
            continue;
        }
        void* pLocal17 = sub_000000014050AF10(pLocal14);
        pLocal17 = pLocal17 && strlen((const char*)pLocal17) > 0 ? pLocal17 : sub_000000014050AF90(pLocal14);
        if (!pLocal17 || !strlen((const char*)pLocal17))
        {
            LogWrite((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x102A, (char const*)"Roster entry for user %u has empty name, retrying", tLocal5.n01);
            sub_0000000140503520((Object_140503520*)g_0000000149D6D198, &pLocal9->n00, sub_0000000140503BC0(&pLocal9->n08));
            continue;
        }
        int nLocal18 = 0;
        if (tLocal5.n05 < 2)
            nLocal18 = tLocal5.n05;
        Object_1404F99E0_2 tLocal19;
        switch (nLocal18)
        {
        case 1:
            sub_000000014197B820(&tLocal5.an07[0], tLocal5.n06, pLocal17, pLocal3);
            break;
        default:
            LogWrite((char const*)"\"ClientShare\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x103E, (char const*)"IGNORING share for (`%u` `%s`) was type %u; len %u; Was Echo? %s", tLocal5.n01, pLocal17, tLocal5.n05, tLocal5.n06, nLocal13 != 0 ? (void*)"TRUE" : (void*)"FALSE");
        }
    }
    sub_00000001405051E0(&tLocal4);
}
