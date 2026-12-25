// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CA810;
struct Object_1457CA810_1;
struct Object_1457CA810_2;
struct Object_1457CA810_2
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_1457CA810_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1457CA810
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014577E140(void*, void*);   // 0x000000014577E140
bool sub_000000014577F060(void*);   // 0x000000014577F060
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145786640(void*);   // 0x0000000145786640

// 0x00000001457CA810
void* sub_00000001457CA810(Object_1457CA810_1* pArg1, void* pArg2)
{
    if (!sub_000000014577F060(&((Object_1457CA810*)sub_0000000145786640(&pArg1->n18))->n218) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 635, (char const*)"m_options->timeSource is nullptr!");
    sub_000000014577E140(pArg2, &((Object_1457CA810_2*)sub_0000000145786640(&pArg1->n18))->n218);
    return pArg2;
}
