// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436132D0;
struct Object_1436132D0
{
    char _unk0x00[0x298];
    unsigned char n298;                     // 0x298
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436132D0
unsigned char sub_00000001436132D0(Object_1436132D0* pArg1, unsigned char* pArg2, unsigned int nArg3, unsigned int* pArg4)
{
    unsigned int nLocal1 = (unsigned int)((unsigned long long)(long long)pArg2 >> pArg1->n298);
    unsigned int nLocal2 = nArg3 > 0 ? (unsigned int)((unsigned long long)(long long)(&pArg2[(unsigned long long)nArg3 - 1]) >> pArg1->n298) : nLocal1;
    if (nLocal1 >= 1023 || nLocal2 != nLocal1)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp", 551, (char const*)"requested span is outside segment boundaries");
        return 0;
    }
    *pArg4 = nLocal1;
    return 1;
}
