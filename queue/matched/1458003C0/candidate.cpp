// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458003C0;
struct Object_1458003C0_1;
struct Object_1458003C0_1
{
    char _unk0x00[0x8];
};
struct Object_1458003C0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    Object_1458003C0_1 t108;                // 0x108
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x00000001458003C0
void sub_00000001458003C0(Object_1458003C0* pArg1, Object_1458003C0_1* pArg2)
{
    pArg1->t108 = *pArg2;
    if (!pArg1->n100 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 261, (char const*)"FlowControl: Rules validated, send allowed");
    pArg1->n100 = 1;
}
