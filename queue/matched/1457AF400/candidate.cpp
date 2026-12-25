// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AF400;
struct Object_1457AF400_1;
struct Object_1457AF400_2;
struct Object_1457AF400_3;
struct Object_1457AF400_4;
struct Object_1457AF400_5;
struct Object_1457AF400_6;
struct sub_000000014033A950_Object;
struct Object_1457AF400_6
{
    char _unk0x00[0x28];
};
struct Object_1457AF400_5
{
    void* _unk0x00[2];
};
struct Object_1457AF400_4
{
    void* _unk0x00[4];
};
struct Object_1457AF400_3
{
    void* _unk0x00[4];
};
struct Object_1457AF400_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
};
struct Object_1457AF400_1
{
    void* _unk0x00[2];
};
struct Object_1457AF400
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[1];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785ED0(void*);   // 0x0000000145785ED0
void* sub_00000001457B03E0(void*, void*);   // 0x00000001457B03E0
void* sub_00000001457B1020(void*, void*, void*);   // 0x00000001457B1020
void* sub_00000001457B1180(void*, void*);   // 0x00000001457B1180
void* sub_00000001457B1AB0(void*, void*);   // 0x00000001457B1AB0
void sub_00000001457B2160(void*);   // 0x00000001457B2160
void sub_00000001457B2190(void*);   // 0x00000001457B2190
void sub_00000001457B21D0(void*);   // 0x00000001457B21D0
void sub_00000001457B2210(void*);   // 0x00000001457B2210
bool sub_00000001457B2430(void*);   // 0x00000001457B2430
void* sub_00000001457B2470(void*);   // 0x00000001457B2470
void sub_00000001457B2E80(void*, void*);   // 0x00000001457B2E80
void* sub_00000001457B3FA0(void*, void*);   // 0x00000001457B3FA0
void sub_00000001457B4020(void*, void*);   // 0x00000001457B4020

// 0x00000001457AF400
void sub_00000001457AF400(Object_1457AF400_2* pArg1, Object_1457AF400* pArg2, void* pArg3)
{
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\response_processor.cpp", 29, (char const*)"PushPendingResponse(response.StatusCode = %d)", pArg2->n28);
    Object_1457AF400_1 tLocal1;
    sub_00000001457B3FA0(pArg3, &tLocal1);
    if (sub_00000001457B2430(&tLocal1))
    {
        sub_000000014033A950_Object tLocal2;
        sub_0000000140339D20(&tLocal2, &pArg1->n08);
        void* pLocal3 = &pArg1->n40;
        Object_1457AF400_3 tLocal4;
        Object_1457AF400_4 tLocal5;
        Object_1457AF400_5 tLocal6;
        sub_00000001457B03E0(&tLocal5, sub_00000001457B1020(&tLocal4, sub_00000001457B1180(&tLocal6, pArg2), &tLocal1));
        sub_00000001457B4020(pLocal3, &tLocal5);
        sub_00000001457B21D0(&tLocal5);
        sub_00000001457B2190(&tLocal4);
        sub_00000001457B2210(&tLocal6);
        void* pLocal7 = sub_00000001457B2470(&tLocal1);
        Object_1457AF400_6 tLocal8;
        sub_00000001457B1AB0(&tLocal8, nullptr);
        sub_00000001457B2E80(pLocal7, &tLocal8);
        sub_00000001457B2160(&tLocal8);
        sub_000000014033A950(&tLocal2);
    }
    sub_0000000145785ED0(&tLocal1);
}
