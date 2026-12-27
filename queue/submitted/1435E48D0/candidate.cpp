// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435472B0;
struct Object_1435E48D0;
struct Object_1435E48D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_00000001435E5780(void*, void*);   // 0x00000001435E5780
namespace bcString {
void Assign(Object_1435472B0*, void*, unsigned int);   // 0x00000001437C62F0
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435E48D0
bool sub_00000001435E48D0(void* pArg1, unsigned long long* pArg2, unsigned long long nArg3, Object_1435E48D0* pArg4)
{
    sub_00000001435E5780(pArg2, (void*)nArg3);
    if (*pArg2 >= nArg3)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 400, (char const*)"Invalid build config. Missing or invalid E-Spec value for manifest key '%s'.", pArg1);
        return false;
    }
    bcString::Assign((Object_1435472B0*)(&pArg4->n28), (void*)*pArg2, (unsigned int)(nArg3 - *pArg2));
    return true;
}
