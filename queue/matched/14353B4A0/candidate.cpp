// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353B4A0;
struct Object_14353B4A0_1;
struct Object_14353B4A0_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_14353B4A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

unsigned short sub_0000000143548FC0(unsigned char*);   // 0x0000000143548FC0
int sub_0000000143549000(void*);   // 0x0000000143549000
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014353B4A0
bool sub_000000014353B4A0(Object_14353B4A0_1* pArg1, unsigned char* pArg2, Object_14353B4A0* pArg3)
{
    if (pArg2[0] != 69 || pArg2[1] != 78)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 351, (char const*)"data is not an encoding table");
        return false;
    }
    if (pArg2[2] != 1 || pArg2[17])
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 357, (char const*)"unknown encoding table version");
        return false;
    }
    if (pArg2[3] != 16 || pArg2[4] != 16)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 363, (char const*)"key-size mismatch in encoding table header");
        return false;
    }
    pArg3->n00 = sub_0000000143548FC0(&pArg2[5]) * 0x400;
    pArg3->n08 = sub_0000000143548FC0(&pArg2[7]) * 0x400;
    pArg3->n04 = sub_0000000143549000(&pArg2[9]);
    pArg3->n0C = sub_0000000143549000(&pArg2[13]);
    pArg1->n50 = sub_0000000143549000(&pArg2[18]);
    if (pArg3->n00 == 0 || pArg3->n08 == 0 || pArg3->n04 == 0 || pArg3->n0C == 0 || pArg1->n50 == 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 376, (char const*)"invalid size in encoding table header");
        return false;
    }
    return true;
}
