// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143551450;
struct Object_143551450_1;
struct Object_143551450_2;
struct Object_143563520;
struct Object_143563520_1;
struct Object_143551450_2
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};
struct Object_143551450_1
{
    char _unk0x00[0x10];
    Object_143551450_2* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x6B];
    unsigned char nBC;                      // 0xBC
};
struct Object_143551450
{
    char _unk0x00[0x40];
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void sub_0000000143551BB0(void*, void*, void*, unsigned int, int, unsigned char, int, unsigned char, void*);   // 0x0000000143551BB0
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143551450
void sub_0000000143551450(Object_143551450_1* pArg1, Object_143563520* pArg2, void* pArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7)
{
    Object_143551450 tLocal1;
    pArg1->nBC = sub_0000000143563520((Object_143563520_1**)(&pArg1->p10->n2C0), pArg2, &tLocal1, 1);
    if (Byte(pArg1->nBC) != Byte(0))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 115, (char const*)"Unable to lookup file with path %s. Error(%u) : %s", pArg2, pArg1->nBC, tactResultString(pArg1->nBC));
        pArg1->n50 = 1;
        return;
    }
    unsigned char nLocal2 = 1;
    sub_0000000143551BB0(pArg1, &tLocal1, pArg3, nArg4, nArg5, nArg6, nArg7, 1, nullptr);
}
