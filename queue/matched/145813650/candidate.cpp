// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145813650;
struct Object_145813650_1;
struct Object_145813650_1
{
    void* _unk0x00[2];
};
struct Object_145813650
{
    void* _unk0x00[3];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145807D90(void*);   // 0x0000000145807D90
void* sub_0000000145813F20(void*, void*, void*);   // 0x0000000145813F20
void* sub_0000000145813F90(void*, void*, void*);   // 0x0000000145813F90
void* sub_00000001458140A0(void*, void*, void*);   // 0x00000001458140A0
void* sub_00000001458141B0(void*, void*);   // 0x00000001458141B0
void sub_00000001458145C0(void*);   // 0x00000001458145C0
void sub_0000000145814600(void*);   // 0x0000000145814600

// 0x0000000145813650
void* sub_0000000145813650(void* pArg1, int nArg2, float fArg3, int nArg4)
{
    if (0.0f > fArg3 || fArg3 > 1.0f)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_parser.cpp", 32, (char const*)"FlowControl: Rate %f is out of range", (double)fArg3);
        sub_0000000145807D90(pArg1);
        return pArg1;
    }
    Object_145813650 tLocal1;
    Object_145813650_1 tLocal2;
    switch (nArg2)
    {
    case 0:
        sub_0000000145813F90(pArg1, sub_00000001458141B0(&tLocal2, &fArg3), nullptr);
        sub_0000000145814600(&tLocal2);
        return pArg1;
    case 1:
        sub_0000000145813F20(pArg1, sub_00000001458140A0(&tLocal1, &nArg4, &fArg3), nullptr);
        sub_00000001458145C0(&tLocal1);
        return pArg1;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_parser.cpp", 46, (char const*)"FlowControl: Invalid type %d", nArg2);
    sub_0000000145807D90(pArg1);
    return pArg1;
}
