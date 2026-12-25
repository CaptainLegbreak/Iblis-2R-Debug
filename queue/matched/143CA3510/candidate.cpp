// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_143CA3510;
struct Object_143CA3510_1;
struct Object_143CA3510_1
{
    char _unk0x00[0x80];
};
struct Object_143CA3510
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1E61];
    unsigned char n1E61;                    // 0x1E61
};

extern char g_00000001485B7FA3[];   // 0x00000001485B7FA3
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403368B0();   // 0x00000001403368B0
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310

// 0x0000000143CA3510
void sub_0000000143CA3510(Object_143CA3510* pArg1)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_00000001485B7FA3, (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_00000001403FEA90(&tLocal1, (void*)",dev");
    sub_00000001403C2B10(&pArg1->n10);
    void* pLocal3 = &pArg1->n10;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Telemetry.Tags=Fenway", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_00000001403363A0(pLocal3, &tLocal4);
    FreeBuffer(tLocal4);
    void* pLocal6 = &pArg1->n10;
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)"Telemetry.ProgramId=fenway", (unsigned long long)sub_0000000140335370(&nLocal8));
    sub_00000001403363A0(pLocal6, &tLocal7);
    FreeBuffer(tLocal7);
    void* pLocal9 = &pArg1->n10;
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Telemetry.ProgramName=Fenway", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_00000001403363A0(pLocal9, &tLocal10);
    FreeBuffer(tLocal10);
    unsigned char nLocal12;
    void* pLocal13 = sub_0000000140335370(&nLocal12);
    void* pLocal14 = sub_00000001403368B0();
    Buffer tLocal15;
    sub_00000001403353E0(&tLocal15, (void const*)pLocal14, (unsigned long long)pLocal13);
    void* pLocal16 = &pArg1->n10;
    Buffer tLocal17;
    sub_00000001403363A0(pLocal16, sub_0000000140583090(&tLocal17, (void*)"Telemetry.ProgramVersion=", &tLocal15));
    FreeBuffer(tLocal17);
    void* pLocal18 = (void*)"telemetry-in.battle.net";
    if (GetGlobalInitParams()->n1E61)
        pLocal18 = (void*)"fenway-development-in.tdk.blizzard.net";
    Object_143CA3510_1 tLocal19;
    sub_0000000140BC0310(&tLocal19, (void*)"Telemetry.Url=%s", pLocal18);
    void* pLocal20 = &pArg1->n10;
    Buffer tLocal21;
    unsigned char nLocal22;
    sub_00000001403353E0(&tLocal21, (void const*)(&tLocal19), (unsigned long long)sub_0000000140335370(&nLocal22));
    sub_00000001403363A0(pLocal20, &tLocal21);
    FreeBuffer(tLocal21);
    FreeBuffer(tLocal15);
    FreeBuffer(tLocal1);
}
