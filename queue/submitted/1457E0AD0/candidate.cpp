// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457E0AD0;
struct Object_1457E0AD0_1;
struct sub_0000000140362550_Pair;
struct Object_1457E0AD0_1
{
    char _unk0x00[0x18];
};
struct Object_1457E0AD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494AAE86[];   // 0x00000001494AAE86
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140362550(sub_0000000140362550_Pair const*, sub_0000000140362550_Pair const*);   // 0x0000000140362550
// iblis: differs the result is used here
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
int sub_0000000143790790(void*);   // 0x0000000143790790
int sub_0000000143790880(void*, void*);   // 0x0000000143790880
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
int sub_0000000143797990(void*, void*);   // 0x0000000143797990
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457A6270(void*, void*);   // 0x00000001457A6270
bool sub_00000001457E1D10(void*, unsigned char);   // 0x00000001457E1D10
void sub_00000001457E1F20(void*, void*, void*, unsigned char);   // 0x00000001457E1F20

// 0x00000001457E0AD0
void sub_00000001457E0AD0(sub_0000000140362550_Pair* pArg1, sub_0000000140362550_Pair* pArg2)
{
    if (!sub_0000000140362550((sub_0000000140362550_Pair const*)pArg1, (sub_0000000140362550_Pair const*)pArg2))
        return;
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        void* pLocal1 = sub_000000014033DC20(pArg2);
        void* pLocal2 = sub_000000014033DC20(pArg1);
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp", 200, (char const*)"MoveOldFolderToNewFolder: %s to %s", pLocal2, pLocal1);
    }
    void* pLocal3 = sub_000000014033DC20(pArg2);
    void* pLocal4 = sub_000000014033DC20(pArg1);
    int nLocal5 = sub_0000000143797990(pLocal4, pLocal3);
    if (sub_000000014033AD30(&nLocal5))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp", 206, (char const*)"MoveOldFolderToNewFolder: renamed directory.");
        return;
    }
    Object_1457E0AD0 tLocal6;
    if (!sub_00000001437975D0(sub_000000014033DC20(pArg2)))
        tLocal6.n04 = sub_0000000143797690(sub_000000014033DC20(pArg2), 0);
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)g_00000001494AAE86, (unsigned long long)sub_0000000140335370(&nLocal8));
    Object_1457E0AD0_1 tLocal9;
    sub_00000001457E1F20(&tLocal9, pArg1, &tLocal7, 1);
    FreeBuffer(tLocal7);
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp", 220, (char const*)"files need moved: #%zu", sub_00000001403B8000(&tLocal9));
    for (long long nLocal10 = 0; (unsigned long long)nLocal10 < (unsigned long long)sub_00000001403B8000(&tLocal9); ++nLocal10)
    {
        Buffer tLocal11;
        D2Value1414FAA90Strc(&tLocal11, sub_00000001403C02D0(&tLocal9, (void*)nLocal10));
        Buffer tLocal12;
        Buffer tLocal13;
        sub_0000000140335390(&tLocal13, sub_00000001457A6270(pArg2, sub_000000014039A230(&tLocal11, &tLocal12, sub_000000014033EFC0(pArg1), (void*)-1)));
        FreeBuffer(tLocal12);
        if (sub_00000001437906D0(sub_000000014033DC20(&tLocal13)))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            {
                void* pLocal14 = sub_000000014033DC20(&tLocal13);
                void* pLocal15 = sub_000000014033DC20(&tLocal11);
                LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp", 227, (char const*)"old and new files both exist: %s, %s", pLocal15, pLocal14);
            }
            int nLocal16 = sub_0000000143790790(sub_000000014033DC20(&tLocal11));
            if (!sub_000000014033AD30(&nLocal16) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
                LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp", 230, (char const*)"Failed to delete old file: %s", sub_000000014033DC20(&tLocal11));
        }
        else
        {
            void* pLocal17 = sub_000000014033DC20(&tLocal13);
            void* pLocal18 = sub_000000014033DC20(&tLocal11);
            tLocal6.n00 = sub_0000000143790880(pLocal18, pLocal17);
            if (!sub_000000014033AD30((int*)(&tLocal6)) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
                LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp", 237, (char const*)"Failed to move file: %s", sub_000000014033DC20(&tLocal11));
        }
        FreeBuffer(tLocal13);
        FreeBuffer(tLocal11);
    }
    if (!sub_00000001457E1D10(pArg1, 1) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp", 243, (char const*)"MoveOldFolderToNewFolder: failed to delete old directory: %s", sub_000000014033DC20(pArg1));
    sub_0000000140335530(&tLocal9);
}
