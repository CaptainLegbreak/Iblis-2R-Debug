// Source/D2Client/Settings/DataSharingOptOutSetting.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/SettingsPrivate.h"


struct Buffer;
struct Object_1403C2B70;
struct Object_1406F0E40;
struct Object_1406F0E40_1;
struct Object_1406F1030;
struct Result_140335510;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1406F0E40
{
    void* _unk0x00[6];
};
struct Object_1406F0E40_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1406F1030
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};

extern void* g_0000000145C7AA20;   // 0x0000000145C7AA20

namespace By_F0EB0
{
Result_140335510 sub_00000001403353E0(const void*, unsigned long long);   // 0x00000001403353E0
// iblis: differs it returns the record by value
}


void sub_00000001406F1A20(void* pArg1, int nArg2);


// 0x00000001406F0E40
void* sub_00000001406F0E40(void** pArg1)
{
    Object_1406F0E40 tLocal1;
    Object_1406F0E40* pLocal2 = &tLocal1;
    Object_1406F0E40_1 tLocal3 = {};
    sub_00000001404448D0(pArg1, (void*)"Data Sharing Opt In", sub_00000001406F14F0(pLocal2, tLocal3.n00));
    *pArg1 = (void*)"[<";
    return pArg1;
}

// 0x00000001406F0EB0
bool sub_00000001406F0EB0()
{
    void* pLocal1 = sub_0000000143C62390(g_0000000145C7AA20);
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal2 = pLocal1 && (((bool(*)(void*, const Result_140335510&))sub_00000001406F15A0)(pLocal1, By_F0EB0::sub_00000001403353E0((void const*)"true", (unsigned long long)sub_0000000140335370(&nLocal3))) || ((bool(*)(void*, const Result_140335510&))sub_00000001406F15A0)(pLocal1, By_F0EB0::sub_00000001403353E0((void const*)"false", (unsigned long long)sub_0000000140335370(&nLocal4)))) ? true : false;
    if (!nLocal2)
    {
        LogWrite("DataSharingOptOutSetting", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Settings\\DataSharingOptOutSetting.cpp", 19, "Data sharing opt-in settings have not been initialized yet: `%s`", pLocal1 ? pLocal1 : (void*)"null");
    }
    return *(bool*)&nLocal2;
}

// 0x00000001406F1030
void sub_00000001406F1030(Object_1406F1030* pArg1)
{
    pArg1->n0C = sub_00000001406F10A0(pArg1);
}

// 0x00000001406F1060
void sub_00000001406F1060(char* pThis)
{
    sub_00000001406F1160(*(int*)(pThis + 0xC) != 0);
}

// 0x00000001406F10A0
int sub_00000001406F10A0(void* pArg1)
{
    if (!sub_00000001406F0EB0())
        return -1;
    Buffer tLocal1;
    unsigned char nLocal2;
    void* pLocal3 = sub_00000001403353E0(&tLocal1, (void const*)"true", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal4 = sub_0000000143C62390(g_0000000145C7AA20);
    int nLocal5 = sub_00000001406F15A0(pLocal4, pLocal3) ? 0 : 1;
    FreeBuffer(tLocal1);
    return nLocal5;
}

// 0x00000001406F1160
void sub_00000001406F1160(bool bArg1)
{
    if (!sub_00000001406F0EB0())
        return;
    void* pLocal1 = bArg1 ? (void*)"false" : (void*)"true";
    void* pLocal2 = sub_0000000143C62390(g_0000000145C7AA20);
    Buffer tLocal3;
    unsigned char nLocal4;
    void* pLocal5 = sub_00000001403353E0(&tLocal3, (void const*)pLocal1, (unsigned long long)sub_0000000140335370(&nLocal4));
    bool bLocal6 = sub_00000001403BD260(pLocal5, pLocal2);
    FreeBuffer(tLocal3);
    if (bLocal6)
        return;
    sub_0000000143C622D0(g_0000000145C7AA20, pLocal1);
}

// 0x00000001406F15A0
bool sub_00000001406F15A0(void* pArg1, void* pArg2)
{
    return !sub_00000001403C2B70((Object_1403C2B70*)pArg2, pArg1);
}

// 0x00000001406F1A20
void sub_00000001406F1A20(void* pArg1, int nArg2)
{
    LogWrite((char const*)"DataSharingOptOutSetting", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Settings\\DataSharingOptOutSetting.cpp", 8, (char const*)"Push the opt-in setting to the backend: %s", nArg2 != 0 ? (void*)"false" : (void*)"true");
    sub_00000001406F1160(nArg2 != 0 ? true : false);
}

