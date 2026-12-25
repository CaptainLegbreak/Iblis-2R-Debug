// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435E5110;
struct Object_1435E5110_1;
struct Object_1435E5110
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    int n28;                            // 0x28
};
struct Object_1435E5110_1
{
    char _unk0x00[0x8];
    Object_1435E5110* p08;              // 0x08
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E5110
bool sub_00000001435E5110(Object_1435E5110_1* pArg1)
{
    if (pArg1->p08->n28 && sub_00000001434DC4C0((Object_1434DC4C0*)(&pArg1->p08->n18), (Object_1434DC4C0_1*)""))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 543, "Invalid patch config. Patch size manifest Key is missing, but Size was specified.");
        }
        return false;
    }
    return true;
}
