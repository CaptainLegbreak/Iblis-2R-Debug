// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145792080;
struct Object_145792080_1;
struct Object_145792080_2;
struct Object_145792080_3;
struct Object_145792080_4;
struct Object_145792080_5;
struct Object_1457D29C0;
struct Object_145792080_5
{
    char _unk0x00[0x80];
};
struct Object_145792080_4
{
    void* _unk0x00[2];
};
struct Object_145792080_3
{
    void* _unk0x00[2];
};
struct Object_145792080_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_145792080_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x3C];
    unsigned char n48;                      // 0x48
};
struct Object_145792080
{
    void* _unk0x00[2];
};
struct Buffer
{
    void* _unk0x00[6];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157B40(void*);   // 0x0000000145157B40
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
void* sub_0000000145158440(void*);   // 0x0000000145158440
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145793790(void*, void*, void*, int);   // 0x0000000145793790
void* sub_00000001457949C0(void*, void*);   // 0x00000001457949C0
void* sub_0000000145794AC0(void*);   // 0x0000000145794AC0
void sub_0000000145794F40(void*);   // 0x0000000145794F40
void* sub_0000000145795270(void*, void*);   // 0x0000000145795270
bool sub_0000000145795700(void*);   // 0x0000000145795700
void* sub_00000001457D29C0(Object_1457D29C0*, void*);   // 0x00000001457D29C0
void* sub_00000001457D2D20(void*, void*, void*, int, void*, void*);   // 0x00000001457D2D20

// 0x0000000145792080
void* sub_0000000145792080(Object_145792080_1* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_145792080 tLocal1;
    sub_0000000145794AC0(&tLocal1);
    if (sub_00000001403975D0(pArg3))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 49, (char const*)"NullArgumentException: 'key' may not by null or empty.");
        sub_00000001457949C0(pArg2, &tLocal1);
        sub_0000000145794F40(&tLocal1);
        return pArg2;
    }
    if (nArg5 == 0)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 55, (char const*)"ArgumentException: 'kind' AGGREGATE_CUSTOM metrics must be added via Attach.");
        sub_00000001457949C0(pArg2, &tLocal1);
        sub_0000000145794F40(&tLocal1);
        return pArg2;
    }
    void* pLocal2 = (void*)(unsigned long long)pArg1->n08;
    Object_145792080_2* pLocal3 = (Object_145792080_2*)sub_0000000145158440(&pArg1->n48);
    Object_145792080_3 tLocal4;
    pLocal3->Slot5(&tLocal4);
    Object_145792080_4 tLocal5;
    sub_0000000145795270(&tLocal1, sub_00000001457D2D20(&tLocal5, pArg3, pArg4, nArg5, pLocal2, &tLocal4));
    sub_0000000145794F40(&tLocal5);
    if (!sub_0000000145795700(&tLocal1) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
    {
        Object_145792080_5 tLocal6;
        Object_1457D29C0* pLocal7 = (Object_1457D29C0*)sub_0000000145793790(&tLocal6, pArg3, pArg4, nArg5);
        Buffer tLocal8;
        LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_manager.cpp", 65, (char const*)"Failed to create metrics for '%s'.", sub_000000014033DC20(sub_00000001457D29C0(pLocal7, &tLocal8)));
        FreeBuffer(tLocal8);
        sub_0000000145157EA0(&tLocal6);
    }
    sub_00000001457949C0(pArg2, &tLocal1);
    sub_0000000145157B40(&tLocal4);
    sub_0000000145794F40(&tLocal1);
    return pArg2;
}
