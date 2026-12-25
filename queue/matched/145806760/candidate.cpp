// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145806760;
struct Object_145806760_1;
struct Object_145806760_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_145806760
{
    void* _unk0x00[6];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145802760(void*);   // 0x0000000145802760
bool sub_0000000145806BB0(void*, void*);   // 0x0000000145806BB0
void* sub_0000000145812910(void*, void*);   // 0x0000000145812910
void sub_00000001458134D0(void*, void*, int);   // 0x00000001458134D0
// iblis: differs its result is read at the size this caller uses

// 0x0000000145806760
unsigned char sub_0000000145806760(Object_145806760_1* pArg1, void* pArg2)
{
    Object_145806760 tLocal1;
    sub_00000001458134D0(&tLocal1, pArg2, pArg1->n58);
    Object_145806760* pLocal2 = &tLocal1;
    void* pLocal3 = (char*)pArg1 - 8;
    if (sub_0000000145806BB0(pLocal3, pLocal2))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            Buffer tLocal4;
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\manual_controller.cpp", 133, (char const*)"FlowControl: Rules successfully set: '%s'", sub_000000014033DC20(sub_0000000145812910(&tLocal4, pArg2)));
            FreeBuffer(tLocal4);
        }
        unsigned char nLocal5 = 1;
        sub_0000000145802760(&tLocal1);
        return nLocal5;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
    {
        Buffer tLocal6;
        LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\manual_controller.cpp", 136, (char const*)"FlowControl: Failed to parse rules: '%s'", sub_000000014033DC20(sub_0000000145812910(&tLocal6, pArg2)));
        FreeBuffer(tLocal6);
    }
    unsigned char nLocal7 = 0;
    sub_0000000145802760(&tLocal1);
    return nLocal7;
}
