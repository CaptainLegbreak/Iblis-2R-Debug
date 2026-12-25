// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145804150;
struct Object_145804150_1;
struct Object_145804150_2;
struct Object_145804150_3;
struct Object_145804150_4;
struct Object_145804150_5;
struct Object_145804150_6;
struct Object_145804150_7;
struct Object_145804150_7
{
    char _unk0x00[0x60];
};
struct Object_145804150_6
{
    void* p00;                              // 0x00
};
struct Object_145804150_5
{
    char _unk0x00[0x60];
};
struct Object_145804150_4
{
    char _unk0x00[0x60];
};
struct Object_145804150_3
{
    char _unk0x00[0x60];
};
struct Object_145804150_2
{
    char _unk0x00[0x60];
};
struct Object_145804150_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
};
struct Object_145804150
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5(void*, void*);
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_00000001419A0DB0(void*, void*);   // 0x00000001419A0DB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300
int sub_000000014577F3A0();   // 0x000000014577F3A0
float sub_00000001458028D0(void*);   // 0x00000001458028D0
void* sub_00000001458049F0(void*, void*, void*, void*);   // 0x00000001458049F0
void* sub_0000000145804E10(void*, void*, void*);   // 0x0000000145804E10
void* sub_0000000145804E80(void*, void*, void*);   // 0x0000000145804E80
void* sub_0000000145805220(void*);   // 0x0000000145805220
void* sub_00000001458053A0(void*, void*);   // 0x00000001458053A0
void* sub_0000000145805400(void*);   // 0x0000000145805400
void* sub_00000001458054C0(void*);   // 0x00000001458054C0
void* sub_00000001458054E0(void*);   // 0x00000001458054E0
void* sub_0000000145805500(void*);   // 0x0000000145805500
bool sub_0000000145805520(void*);   // 0x0000000145805520
void* sub_00000001458058C0(void*);   // 0x00000001458058C0
void* sub_0000000145814B10(void*);   // 0x0000000145814B10
void sub_0000000145814B60(void*);   // 0x0000000145814B60

// 0x0000000145804150
void* sub_0000000145804150(Object_145804150_1* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Object_145804150* pLocal2 = (Object_145804150*)sub_0000000145805400(&pArg1->nB0);
    if (!pLocal2->Slot5(&pArg1->n08, &tLocal1) || sub_00000001403975D0(&tLocal1))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_cache.cpp", 71, (char const*)"FlowControl: Failed to load rule cache from persistence");
        Object_145804150_2 tLocal3;
        void* pLocal4 = sub_0000000145805220(&tLocal3);
        unsigned char nLocal5 = 0;
        sub_0000000145804E80(pArg2, &nLocal5, pLocal4);
        sub_00000001458028D0(&tLocal3);
        FreeBuffer(tLocal1);
        return pArg2;
    }
    Object_145804150_3 tLocal6;
    sub_0000000145814B10(&tLocal6);
    if (!sub_0000000145691300(&tLocal6, &tLocal1))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_cache.cpp", 78, (char const*)"FlowControl: Failed to deserialize rule cache protobuf");
        Object_145804150_4 tLocal7;
        void* pLocal8 = sub_0000000145805220(&tLocal7);
        unsigned char nLocal9 = 0;
        sub_0000000145804E80(pArg2, &nLocal9, pLocal8);
        sub_00000001458028D0(&tLocal7);
        sub_0000000145814B60(&tLocal6);
        FreeBuffer(tLocal1);
        return pArg2;
    }
    if (sub_0000000145805520(&tLocal6) && sub_000000014066A300(&pArg1->n30, sub_00000001458054E0(&tLocal6)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        {
            void* pLocal10 = sub_000000014033DC20(&pArg1->n30);
            void* pLocal11 = sub_000000014033DC20(sub_00000001458054E0(&tLocal6));
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_cache.cpp", 84, (char const*)"FlowControl: Rule cache endpoint mismatch: '%s' != '%s'", pLocal11, pLocal10);
        }
        Object_145804150_5 tLocal12;
        void* pLocal13 = sub_0000000145805220(&tLocal12);
        unsigned char nLocal14 = 0;
        sub_0000000145804E80(pArg2, &nLocal14, pLocal13);
        sub_00000001458028D0(&tLocal12);
        sub_0000000145814B60(&tLocal6);
        FreeBuffer(tLocal1);
        return pArg2;
    }
    void* pLocal15 = sub_00000001403622E0(sub_00000001458058C0(&tLocal6));
    Object_145804150_6 tLocal16 = {};
    void* pLocal17 = sub_00000001419A0DB0(tLocal16.p00, pLocal15);
    void* pLocal18 = sub_0000000145805500(&tLocal6);
    void* pLocal19 = sub_00000001458054C0(&tLocal6);
    Object_145804150_7 tLocal20;
    sub_00000001458049F0(&tLocal20, pLocal18, &pLocal17, pLocal19);
    sub_00000001458053A0(&pArg1->n58, &tLocal20);
    unsigned char nLocal21 = 1;
    sub_0000000145804E10(pArg2, &nLocal21, &tLocal20);
    sub_00000001458028D0(&tLocal20);
    sub_0000000145814B60(&tLocal6);
    FreeBuffer(tLocal1);
    return pArg2;
}
