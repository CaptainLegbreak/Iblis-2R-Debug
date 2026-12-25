// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_145803E90)(void*, void*, void*);
struct Buffer;
struct Object_145803E90;
struct Object_145803E90_1;
struct Object_145803E90_2;
struct Object_145803E90_2
{
    char _unk0x00[0x20];
    Fn_145803E90 p20;                       // 0x20
};
struct Object_145803E90_1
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
struct Object_145803E90
{
    char _unk0x00[0x60];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001456917D0(void*, void*);   // 0x00000001456917D0
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145804D90(void*);   // 0x0000000145804D90
void* sub_0000000145804DC0(void*);   // 0x0000000145804DC0
void* sub_0000000145804DF0(void*);   // 0x0000000145804DF0
void* sub_00000001458053A0(void*, void*);   // 0x00000001458053A0
void* sub_0000000145805400(void*);   // 0x0000000145805400
void* sub_0000000145805570(void*, void*);   // 0x0000000145805570
void* sub_0000000145805620(void*, void*);   // 0x0000000145805620
void* sub_00000001458056D0(void*, void*);   // 0x00000001458056D0
void sub_0000000145805880(void*, void*);   // 0x0000000145805880
void* sub_0000000145814B10(void*);   // 0x0000000145814B10
void sub_0000000145814B60(void*);   // 0x0000000145814B60

// 0x0000000145803E90
unsigned char sub_0000000145803E90(Object_145803E90_1* pArg1, void* pArg2)
{
    Object_145803E90 tLocal1;
    sub_0000000145814B10(&tLocal1);
    sub_00000001458056D0(&tLocal1, sub_0000000145804DF0(pArg2));
    void* pLocal2 = bcFromNanoseconds(*(void**)sub_0000000145804D90(pArg2));
    sub_0000000145805880(&tLocal1, sub_0000000140396220(pLocal2));
    sub_0000000145805570(&tLocal1, sub_0000000145804DC0(pArg2));
    sub_0000000145805620(&tLocal1, &pArg1->n30);
    Buffer tLocal3;
    InlineString16(&tLocal3);
    if (!sub_00000001456917D0(&tLocal1, &tLocal3))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_cache.cpp", 54, (char const*)"FlowControl: Failed to serialize rule cache protobuf");
        unsigned char nLocal4 = 0;
        FreeBuffer(tLocal3);
        sub_0000000145814B60(&tLocal1);
        return nLocal4;
    }
    Object_145803E90_2** pLocal5 = (Object_145803E90_2**)sub_0000000145805400(&pArg1->nB0);
    Fn_145803E90 pLocal6 = (*pLocal5)->p20;
    unsigned char nLocal7;
    void* pLocal8 = sub_0000000140335370(&nLocal7);
    void* pLocal9 = sub_000000014033DC20(&tLocal3);
    Buffer tLocal10;
    sub_00000001403353E0(&tLocal10, (void const*)pLocal9, (unsigned long long)pLocal8);
    bool bLocal11 = !pLocal6(pLocal5, &pArg1->n08, &tLocal10);
    FreeBuffer(tLocal10);
    if (bLocal11)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_cache.cpp", 59, (char const*)"FlowControl: Failed to save rule cache to persistence");
        unsigned char nLocal12 = 0;
        FreeBuffer(tLocal3);
        sub_0000000145814B60(&tLocal1);
        return nLocal12;
    }
    sub_00000001458053A0(&pArg1->n58, pArg2);
    unsigned char nLocal13 = 1;
    FreeBuffer(tLocal3);
    sub_0000000145814B60(&tLocal1);
    return nLocal13;
}
