// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143534BB0;
struct Object_143534BB0_1;
struct Object_143534BB0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2F];
    int n58;                                // 0x58
};
struct Object_143534BB0
{
    char* p00;                              // 0x00
    char* p08;                              // 0x08
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
void* sub_0000000143535A80(void*);   // 0x0000000143535A80
void* sub_0000000143776560(void*, unsigned char);   // 0x0000000143776560
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143534BB0
bool sub_0000000143534BB0(Object_143534BB0_1* pArg1, char* pArg2, int nArg3)
{
    char* pLocal1 = pArg2;
    while (*pLocal1 && bcIsWhitespace(*pLocal1))
    {
        ++pLocal1;
    }
    if (!*pLocal1)
        return true;
    Object_143534BB0* pLocal2 = (Object_143534BB0*)sub_0000000143535A80(&pArg1->n28);
    pLocal2->p00 = pLocal1;
    pLocal1 = (char*)sub_0000000143776560(pLocal1, 61);
    if (!pLocal1)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 131, (char const*)"Missing equals ('=') for metadata value on line %u", pArg1->n58);
        return false;
    }
    for (char* pLocal3 = pLocal1; pLocal3 > pLocal2->p00 && bcIsWhitespace(pLocal3[-1]); --pLocal3, *pLocal3 = 0)
    {
    }
    *pLocal1 = 0;
    ++pLocal1;
    while (*pLocal1 && bcIsWhitespace(*pLocal1))
    {
        ++pLocal1;
    }
    pLocal2->p08 = pLocal1;
    for (char* pLocal4 = (char*)((long long)pArg2 + (unsigned long long)(unsigned int)nArg3); pLocal4 > pLocal2->p08 && bcIsWhitespace(pLocal4[-1]); --pLocal4, *pLocal4 = 0)
    {
    }
    return true;
}
