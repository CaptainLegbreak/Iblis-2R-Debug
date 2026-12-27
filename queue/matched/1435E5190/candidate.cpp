// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E5190;
struct Object_1435E5190_1;
struct Object_1435E5190_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xF];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
};
struct Object_1435E5190
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0xF];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001435BCC20(void*);   // 0x00000001435BCC20
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001435E57E0(char**, char*, void*);   // 0x00000001435E57E0
bool sub_00000001435E6A70(void*, void*, void*);   // 0x00000001435E6A70
bool sub_00000001435E6B30(void*, void*, void*);   // 0x00000001435E6B30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435E5190
bool sub_00000001435E5190(char** pArg1, char* pArg2, Object_1435E5190* pArg3)
{
    if (!sub_00000001435E57E0(pArg1, pArg2, &pArg3->n00) || !bcIsWhitespace(**pArg1))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 565, (char const*)"Invalid patch config. Missing or invalid keyword value for patch entry.");
        return false;
    }
    if (!sub_00000001435E6B30(pArg1, pArg2, &pArg3->n20) || !bcIsWhitespace(**pArg1))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 571, (char const*)"Invalid patch config. Missing or invalid target C-Key value for patch entry '%s'.", bcString::Data(&pArg3->n00));
        return false;
    }
    if (!sub_00000001435E6A70(pArg1, pArg2, &pArg3->n30) || !bcIsWhitespace(**pArg1))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 577, (char const*)"Invalid patch config. Missing or invalid target C-Size value for patch entry '%s'.", bcString::Data(&pArg3->n00));
        return false;
    }
    if (!sub_00000001435E6B30(pArg1, pArg2, &pArg3->n34) || !bcIsWhitespace(**pArg1))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 583, (char const*)"Invalid patch config. Missing or invalid target E-Key value for patch entry '%s'.", bcString::Data(&pArg3->n00));
        return false;
    }
    if (!sub_00000001435E6A70(pArg1, pArg2, &pArg3->n44) || !bcIsWhitespace(**pArg1))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 589, (char const*)"Invalid patch config. Missing or invalid target E-Size value for patch entry '%s'.", bcString::Data(&pArg3->n00));
        return false;
    }
    if (!sub_00000001435E57E0(pArg1, pArg2, &pArg3->n48) || !bcIsWhitespace(**pArg1))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 595, (char const*)"Invalid patch config. Missing or invalid target E-Spec value for patch entry '%s'.", bcString::Data(&pArg3->n00));
        return false;
    }
    if (*pArg1 >= pArg2)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 601, (char const*)"Invalid patch config. Missing entire patch record for patch entry '%s'.", bcString::Data(&pArg3->n00));
        return false;
    }
    unsigned char nLocal1 = 0;
    while (*pArg1 < pArg2)
    {
        Object_1435E5190_1* pLocal2 = (Object_1435E5190_1*)sub_00000001435BCC20(&pArg3->n68);
        if (!sub_00000001435E6B30(pArg1, pArg2, &pLocal2->n00) || !bcIsWhitespace(**pArg1))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 611, (char const*)"Invalid patch config. Missing or invalid original E-Key value for patch entry '%s'.", bcString::Data(&pArg3->n00));
            return false;
        }
        if (!sub_00000001435E6A70(pArg1, pArg2, &pLocal2->n10) || !bcIsWhitespace(**pArg1))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 617, (char const*)"Invalid patch config. Missing or invalid original C-Size value for patch entry '%s'.", bcString::Data(&pArg3->n00));
            return false;
        }
        if (!sub_00000001435E6B30(pArg1, pArg2, &pLocal2->n14) || !bcIsWhitespace(**pArg1))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 623, (char const*)"Invalid patch config. Missing or invalid P-Key value for patch entry '%s'.", bcString::Data(&pArg3->n00));
            return false;
        }
        if (!sub_00000001435E6A70(pArg1, pArg2, &pLocal2->n24) || !bcIsWhitespace(**pArg1))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 629, (char const*)"Invalid patch config. Missing or invalid P-Size value for patch entry '%s'.", bcString::Data(&pArg3->n00));
            return false;
        }
        ++nLocal1;
        pLocal2->n2A = nLocal1;
        pLocal2->n28 = 16;
        pLocal2->n29 = 16;
    }
    return true;
}
