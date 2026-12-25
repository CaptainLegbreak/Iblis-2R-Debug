// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
bool sub_000000014579FFD0(void*);   // 0x000000014579FFD0
bool sub_00000001457A3470(void*);   // 0x00000001457A3470
bool sub_00000001457A3510(void*);   // 0x00000001457A3510
bool sub_00000001457A36A0(void*);   // 0x00000001457A36A0
bool sub_00000001457A37E0(void*);   // 0x00000001457A37E0
void* sub_00000001457A38B0(void*);   // 0x00000001457A38B0
void* sub_00000001457A3A30(void*);   // 0x00000001457A3A30
void* sub_00000001457A3AD0(void*);   // 0x00000001457A3AD0
void* sub_00000001457A49E0(void*);   // 0x00000001457A49E0

// 0x000000014579EEC0
bool sub_000000014579EEC0(void* pArg1)
{
    if (!sub_00000001457A36A0(pArg1))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 229, (char const*)"Default context is set but 'program' is not specified");
        return false;
    }
    else
    {
        if (!sub_00000001457A3470(sub_00000001457A3AD0(pArg1)) || sub_00000001403975D0(sub_00000001457A38B0(sub_00000001457A3AD0(pArg1))))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
                LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 236, (char const*)"Default context is set but 'program.id' is not specified");
            return false;
        }
        if (!sub_000000014579FFD0(sub_00000001457A38B0(sub_00000001457A3AD0(pArg1))) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 242, (char const*)"Context 'program.id' is not a valid identifer: '%s'", sub_000000014033DC20(sub_00000001457A38B0(sub_00000001457A3AD0(pArg1))));
        if (!sub_00000001457A3510(sub_00000001457A3AD0(pArg1)) || sub_00000001403975D0(sub_00000001457A3A30(sub_00000001457A3AD0(pArg1))))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
                LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 246, (char const*)"Default context is set but 'program.name' is not specified");
            return false;
        }
        if (!sub_00000001457A37E0(sub_00000001457A3AD0(pArg1)) || sub_00000001403975D0(sub_00000001457A49E0(sub_00000001457A3AD0(pArg1))))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
                LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\context.cpp", 251, (char const*)"Default context is set but 'program.version' is not specified");
            return false;
        }
    }
    return true;
}
