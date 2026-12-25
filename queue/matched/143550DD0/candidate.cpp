// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143551040;
struct Object_143552CD0;
struct Object_143563520;
struct Object_143563520_1;
struct Object_143550DD0;
struct Object_143550DD0_1;
struct Object_143550DD0_2;
struct Object_143550DD0
{
    char _unk0x00[0x10];
    Object_143550DD0_1* p10;            // 0x10
};
struct Object_143550DD0_1
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                 // 0x2C0
};
struct Object_143550DD0_2
{
    long long _unk0x00[8];
};

void* tactResultString(unsigned char);   // 0x0000000143533950
void sub_0000000143551040(void*, Object_143551040*, void*, unsigned int, unsigned char, int);   // 0x0000000143551040
void sub_0000000143552CD0(Object_143552CD0*, unsigned char);   // 0x0000000143552CD0
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143550DD0
void sub_0000000143550DD0(Object_143550DD0* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned char nArg5, int nArg6)
{
    Object_143550DD0_2 tLocal2;
    E8 nLocal1 = (E8)sub_0000000143563520((Object_143563520_1**)(&pArg1->p10->n2C0), (Object_143563520*)pArg2, &tLocal2, 1);
    if (nLocal1 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 32, "Unable to lookup file with path %s. Error(%u) : %s", pArg2, (unsigned char)nLocal1, tactResultString((unsigned char)nLocal1));
        }
        sub_0000000143552CD0((Object_143552CD0*)pArg1, (unsigned char)nLocal1);
        return;
    }
    sub_0000000143551040(pArg1, (Object_143551040*)(&tLocal2), pArg3, nArg4, nArg5, nArg6);
}
