// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143CBA070;
struct Object_143CBA070_1;
struct Object_143CBA070_2;
struct Object_143CBD750;
struct Object_143CC3C30;
struct Object_143CBA070_2
{
    char _unk0x00[0x28];
};
struct Object_143CBA070_1
{
    char _unk0x00[0x18];
    Object_143CBD750* p18;                  // 0x18
};
struct Object_143CBA070
{
    char _unk0x00[0x30];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143CC3C30
{
    char _unk0x00[0x68];
};

extern char g_00000001485CAEAF[];   // 0x00000001485CAEAF
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CBACA0();   // 0x0000000143CBACA0
void sub_0000000143CBD750(Object_143CBD750*, void*, void*);   // 0x0000000143CBD750
void* sub_0000000143CBE4F0(void*, void*, void*);   // 0x0000000143CBE4F0
void* sub_0000000143CBF880(void*);   // 0x0000000143CBF880
float sub_0000000143CBF8C0(void*);   // 0x0000000143CBF8C0
void sub_0000000143CBFE80(void*);   // 0x0000000143CBFE80
void* sub_0000000143CC3BE0(void*, void*);   // 0x0000000143CC3BE0
void* sub_0000000143CC3C30(Object_143CC3C30*, LootFilterString*);   // 0x0000000143CC3C30
void* sub_0000000143CC3CD0(void*);   // 0x0000000143CC3CD0
void* sub_0000000143CC67B0(void*, void*);   // 0x0000000143CC67B0

// 0x0000000143CBA070
void sub_0000000143CBA070(Object_143CBA070_1* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_0000000143CBACA0();
    LootFilterString tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    Object_143CBA070 tLocal5;
    sub_0000000143CBE4F0(&tLocal5, pArg1, &tLocal4);
    LogWrite((char const*)"s_genericResourceHeader", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientGenericResourceService.cpp", 264, (char const*)"Emitting batch server request for resources");
    Object_143CC3C30 tLocal6;
    sub_0000000143CBF880(&tLocal6);
    sub_0000000143CC3C30(&tLocal6, &tLocal4);
    void* pLocal7 = pArg2;
    Object_143CBA070_2* pLocal8 = (Object_143CBA070_2*)sub_00000001403C2A10(pLocal7);
    for (Object_143CBA070_2* pLocal9 = (Object_143CBA070_2*)sub_00000001403C2E20(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Buffer tLocal10;
        D2Value1414FAA90Strc(&tLocal10, pLocal8);
        void* pLocal11 = sub_0000000143CC3CD0(&tLocal6);
        sub_0000000143CC67B0(pLocal11, &tLocal10);
        sub_0000000143CC3BE0(pLocal11, g_00000001485CAEAF);
        FreeBuffer(tLocal10);
    }
    Object_143CBD750* pLocal12 = pArg1->p18;
    sub_0000000143CBD750(pLocal12, &tLocal6, &tLocal5);
    sub_0000000143CBFE80(&tLocal6);
    sub_0000000143CBF8C0(&tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal4));
}
