// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_00000001494B54E8;   // 0x00000001494B54E8
extern void* g_00000001494B5500;   // 0x00000001494B5500
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void* sub_00000001437C3090(void*, void*, void*, void*);   // 0x00000001437C3090
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145807D90(void*);   // 0x0000000145807D90
void* sub_0000000145813650(void*, int, float, int);   // 0x0000000145813650

// 0x00000001458137D0
void* sub_00000001458137D0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    float fLocal1 = 0.0f;
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_000000014033EFC0(pArg3);
    void* pLocal4 = sub_000000014033DC20(pArg3);
    void* pLocal5 = sub_00000001437C3090(pLocal4, pLocal3, &fLocal1, &nLocal2);
    if (nLocal2 || pLocal5 < sub_000000014033EFC0(pArg3))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_parser.cpp", 59, (char const*)"FlowControl: Invalid floating point string '%s'", sub_000000014033DC20(pArg3));
        sub_0000000145807D90(pArg1);
        return pArg1;
    }
    void* pLocal6 = sub_000000014033DC20(pArg2);
    void* pLocal7 = g_00000001494B54E8;
    if (!sub_0000000143776CB0(pLocal7, pLocal6))
    {
        sub_0000000145813650(pArg1, 0, fLocal1, nArg4);
        return pArg1;
    }
    else
    {
        void* pLocal8 = sub_000000014033DC20(pArg2);
        void* pLocal9 = g_00000001494B5500;
        if (!sub_0000000143776CB0(pLocal9, pLocal8))
        {
            sub_0000000145813650(pArg1, 1, fLocal1, nArg4);
            return pArg1;
        }
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_parser.cpp", 73, (char const*)"FlowControl: Invalid type string '%s'", sub_000000014033DC20(pArg2));
    sub_0000000145807D90(pArg1);
    return pArg1;
}
