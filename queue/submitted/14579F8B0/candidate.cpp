// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14579F8B0;
struct Object_14579F8B0_1;
struct Object_14579F8B0_2;
struct Object_14579F8B0_3;
struct Object_14579F8B0_4;
struct Object_14579F8B0_5;
struct Object_14579F8B0_6;
struct Object_1457A3260;
struct Object_1457A3290;
struct Object_14579F8B0_6
{
    void* _unk0x00[3];
};
struct Object_14579F8B0_5
{
    void* _unk0x00[3];
};
struct Object_14579F8B0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};
struct Object_14579F8B0_3
{
    void* _unk0x00[3];
};
struct Object_14579F8B0_2
{
    void* _unk0x00[3];
};
struct Object_14579F8B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_14579F8B0
{
    void* _unk0x00[2];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157900(void*);   // 0x0000000145157900
int sub_000000014577F3A0();   // 0x000000014577F3A0
bool sub_000000014579EEC0(void*);   // 0x000000014579EEC0
void sub_000000014579F130(void*);   // 0x000000014579F130
void sub_000000014579F260(void*);   // 0x000000014579F260
void sub_000000014579F300(void*, void*, unsigned char);   // 0x000000014579F300
void* sub_00000001457A0930(void*, void*);   // 0x00000001457A0930
void* sub_00000001457A24D0(void*);   // 0x00000001457A24D0
void* sub_00000001457A25A0(void*, void*, void*);   // 0x00000001457A25A0
void sub_00000001457A28E0(void*);   // 0x00000001457A28E0
void* sub_00000001457A2A20(void*);   // 0x00000001457A2A20
void* sub_00000001457A2A80(void*);   // 0x00000001457A2A80
void sub_00000001457A3260(Object_1457A3260*);   // 0x00000001457A3260
void sub_00000001457A3290(Object_1457A3290*);   // 0x00000001457A3290
bool sub_00000001457A33D0(void*);   // 0x00000001457A33D0
bool sub_00000001457A3420(void*);   // 0x00000001457A3420
bool sub_00000001457A3740(void*);   // 0x00000001457A3740
bool sub_00000001457A3790(void*);   // 0x00000001457A3790
void* sub_00000001457A3830(void*);   // 0x00000001457A3830
void* sub_00000001457A3890(void*);   // 0x00000001457A3890
void sub_0000000145A05FD0(void*, void*);   // 0x0000000145A05FD0

// 0x000000014579F8B0
void* sub_000000014579F8B0(void* pArg1, Object_14579F8B0_1* pArg2)
{
    Object_14579F8B0 tLocal1;
    sub_00000001457A24D0(&tLocal1);
    void* pLocal2 = sub_00000001457A2A20(&tLocal1);
    sub_0000000145A05FD0(pLocal2, &pArg2->n10);
    if (!sub_000000014579EEC0(sub_00000001457A2A80(&tLocal1)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 369, (char const*)"CreateDefaultContext failed in call to CheckContextProgram");
        unsigned char nLocal3 = 0;
        Object_14579F8B0_2 tLocal4;
        sub_00000001457A0930(pArg1, sub_00000001457A25A0(&tLocal4, &nLocal3, &tLocal1));
        sub_00000001457A28E0(&tLocal4);
        sub_0000000145157900(&tLocal1);
        return pArg1;
    }
    sub_000000014579F260(sub_00000001457A2A80(&tLocal1));
    unsigned char nLocal5 = pArg2->n00;
    void* pLocal6 = sub_00000001457A2A80(&tLocal1);
    sub_000000014579F300(pArg2, pLocal6, nLocal5);
    if (!sub_00000001457A33D0(sub_00000001457A2A20(&tLocal1)) || !sub_00000001457A3420(sub_00000001457A3830(sub_00000001457A2A20(&tLocal1))) || sub_00000001403975D0(sub_00000001457A3890(sub_00000001457A3830(sub_00000001457A2A20(&tLocal1)))))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 379, (char const*)"CreateDefaultContext failed to create 'host_id'.");
        unsigned char nLocal7 = 0;
        Object_14579F8B0_3 tLocal8;
        sub_00000001457A0930(pArg1, sub_00000001457A25A0(&tLocal8, &nLocal7, &tLocal1));
        sub_00000001457A28E0(&tLocal8);
        sub_0000000145157900(&tLocal1);
        return pArg1;
    }
    sub_000000014579F130(sub_00000001457A2A80(&tLocal1));
    if (sub_00000001457A3740(sub_00000001457A2A20(&tLocal1)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 387, (char const*)"source_time is a per message field, ignored and not set");
        sub_00000001457A3260((Object_1457A3260*)sub_00000001457A2A20(&tLocal1));
    }
    if (sub_00000001457A3790(sub_00000001457A2A20(&tLocal1)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 393, (char const*)"time_offset is a per message field, ignored and not set");
        sub_00000001457A3290((Object_1457A3290*)sub_00000001457A2A20(&tLocal1));
    }
    Object_14579F8B0_4* pLocal9 = (Object_14579F8B0_4*)sub_00000001457A2A20(&tLocal1);
    if (!pLocal9->Slot4())
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 399, (char const*)"CreateDefaultContext: Default context is set but not fully initialized");
        unsigned char nLocal10 = 0;
        Object_14579F8B0_5 tLocal11;
        sub_00000001457A0930(pArg1, sub_00000001457A25A0(&tLocal11, &nLocal10, &tLocal1));
        sub_00000001457A28E0(&tLocal11);
        sub_0000000145157900(&tLocal1);
        return pArg1;
    }
    unsigned char nLocal12 = 1;
    Object_14579F8B0_6 tLocal13;
    sub_00000001457A0930(pArg1, sub_00000001457A25A0(&tLocal13, &nLocal12, &tLocal1));
    sub_00000001457A28E0(&tLocal13);
    sub_0000000145157900(&tLocal1);
    return pArg1;
}
