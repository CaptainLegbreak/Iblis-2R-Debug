// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14355F210;
struct Object_14355F210
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    unsigned char n81;                      // 0x81
    char _unk0x82[0xE];
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_000000014358FCA0(void*);   // 0x000000014358FCA0
void sub_000000014358FD40(void*, unsigned char);   // 0x000000014358FD40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014358FEA0
void sub_000000014358FEA0(Object_14355F210* pArg1)
{
    if (pArg1->n80 || pArg1->n90)
        return;
    if (sub_000000014355F210(pArg1))
    {
        sub_000000014358FD40(pArg1, 2);
        return;
    }
    if (Byte(pArg1->n81) == Byte(0) && Byte(pArg1->n91) == Byte(0))
    {
        sub_000000014358FCA0(pArg1);
        return;
    }
    if (Byte(pArg1->n81) != Byte(0) && 0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 145, (char const*)"Failed to read base file for patching. Error (%u): %s", pArg1->n81, tactResultString(pArg1->n81));
    if (Byte(pArg1->n91) != Byte(0) && 0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 150, (char const*)"Failed to download patch file for patching. Error (%u): %s", pArg1->n91, tactResultString(pArg1->n91));
    sub_000000014358FD40(pArg1, Byte(pArg1->n81) != Byte(0) ? pArg1->n81 : pArg1->n91);
}
