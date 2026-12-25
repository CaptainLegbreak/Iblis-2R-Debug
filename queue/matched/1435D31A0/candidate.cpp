// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435D31A0;
struct Object_1435D31A0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned int n38;                       // 0x38
};

void* sub_0000000143537330();   // 0x0000000143537330
unsigned long long sub_0000000143537BC0(void*, void*, void*, void*, void*, int);   // 0x0000000143537BC0
// iblis: differs eight bytes of the result are used here
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D31A0
unsigned char sub_00000001435D31A0(Object_1435D31A0* pArg1, int nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->n38 + (unsigned long long)(unsigned int)nArg2;
    if (nLocal1 > 0xFFFFFFFF)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp", 194, (char const*)"Encoded data will exceed maximum size.");
        return 5;
    }
    pArg1->p30 = (void*)sub_0000000143537BC0(sub_0000000143537330(), pArg1->p30, (void*)nLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp", 198);
    pArg1->n38 = (unsigned int)nLocal1;
    return 0;
}
