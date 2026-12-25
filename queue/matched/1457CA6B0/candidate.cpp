// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CA6B0;
struct Object_1457CA6B0_1;
struct Object_1457CA6B0_2;
struct Object_1457CA6B0_2
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_1457CA6B0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1457CA6B0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014577EFE0(void*);   // 0x000000014577EFE0
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_00000001457CDD20(void*, void*, void*);   // 0x00000001457CDD20

// 0x00000001457CA6B0
void* sub_00000001457CA6B0(Object_1457CA6B0_1* pArg1, void* pArg2)
{
    if (!sub_000000014577EFE0(&((Object_1457CA6B0*)sub_0000000145786640(&pArg1->n18))->n1E8) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 617, (char const*)"m_options->platform is NULL!");
    sub_00000001457CDD20(pArg2, &((Object_1457CA6B0_2*)sub_0000000145786640(&pArg1->n18))->n1E8, nullptr);
    return pArg2;
}
