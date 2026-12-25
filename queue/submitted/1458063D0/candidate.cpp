// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1458063D0;
struct Object_1458063D0_1;
struct sub_000000014033A950_Object;
struct Object_1458063D0_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};
struct Object_1458063D0
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145802870(void*);   // 0x0000000145802870
void* sub_0000000145807F40(void*, void*);   // 0x0000000145807F40
void* sub_0000000145808040(void*, void*);   // 0x0000000145808040
bool sub_0000000145808130(void*);   // 0x0000000145808130
void* sub_0000000145812700(void*, void*);   // 0x0000000145812700
void* sub_0000000145812790(void*, void*);   // 0x0000000145812790
void* sub_0000000145813470(void*, void*, int);   // 0x0000000145813470

// 0x00000001458063D0
unsigned char sub_00000001458063D0(Object_1458063D0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1458063D0 tLocal1;
    sub_0000000145813470(&tLocal1, pArg3, pArg1->n58);
    Object_1458063D0* pLocal2 = &tLocal1;
    if (sub_0000000145808130(pLocal2))
    {
        void* pLocal3;
        sub_0000000140339D20(&pLocal3, &pArg1->n88);
        void* pLocal4 = &pArg1->n60;
        sub_0000000145807F40(sub_0000000145808040(pLocal4, pArg2), pLocal2);
        unsigned char nLocal5 = 1;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        sub_0000000145802870(&tLocal1);
        return nLocal5;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
    {
        Buffer tLocal6;
        void* pLocal7 = sub_000000014033DC20(sub_0000000145812790(&tLocal6, pArg3));
        Buffer tLocal8;
        void* pLocal9 = sub_000000014033DC20(sub_0000000145812700(&tLocal8, pArg2));
        LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\manual_controller.cpp", 104, (char const*)"Failed to add rule: %s, %s", pLocal9, pLocal7);
        FreeBuffer(tLocal8);
        FreeBuffer(tLocal6);
    }
    unsigned char nLocal10 = 0;
    sub_0000000145802870(&tLocal1);
    return nLocal10;
}
