// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AF5A0;
struct Object_1457AF5A0_1;
struct sub_000000014033A950_Object;
struct Object_1457AF5A0_1
{
    void* _unk0x00[4];
};
struct Object_1457AF5A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457B1E50(void*, void*);   // 0x00000001457B1E50
void* sub_00000001457B1EB0(void*);   // 0x00000001457B1EB0
void sub_00000001457B2250(void*);   // 0x00000001457B2250
bool sub_00000001457B3C10(void*);   // 0x00000001457B3C10
void* sub_00000001457B4750(void*);   // 0x00000001457B4750
void sub_00000001457B4860(void*, void*);   // 0x00000001457B4860

// 0x00000001457AF5A0
void* sub_00000001457AF5A0(Object_1457AF5A0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    Object_1457AF5A0_1 tLocal2;
    sub_00000001457B1EB0(&tLocal2);
    if (!sub_00000001457B3C10(&pArg1->n40))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\response_processor.cpp", 49, (char const*)"TakePendingResponses: m_pendingResponses.Size() = %zu", sub_00000001457B4750(&pArg1->n40));
        void* pLocal3 = &pArg1->n40;
        sub_00000001457B4860(pLocal3, &tLocal2);
    }
    sub_00000001457B1E50(pArg2, &tLocal2);
    sub_00000001457B2250(&tLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pArg2;
}
