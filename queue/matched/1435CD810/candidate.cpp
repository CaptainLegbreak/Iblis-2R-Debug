// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435CD810;
struct Object_1435CD810
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001435CD7A0(void*);   // 0x00000001435CD7A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_00000001437F3330(void*, int, int, int, int, int, void*, int);   // 0x00000001437F3330

// 0x00000001435CD810
unsigned char sub_00000001435CD810(Object_1435CD810* pArg1, int nArg2, int nArg3)
{
    sub_00000001403361E0(pArg1, (void*)88);
    sub_00000001435CD7A0(pArg1);
    int nLocal1 = 8;
    int nLocal2 = sub_00000001437F3330(pArg1, nArg2, 8, nArg3, 8, 0, (void*)"1.2.11", 88);
    if (nLocal2 == 0)
        return 0;
    void* pLocal3 = pArg1->p20 ? pArg1->p20 : (void*)"error";
    if (0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp", 63, (char const*)"Zlib deflateInit2 failed using compression level %d and window bits %u. Error (%d): %s", nArg2, nArg3, nLocal2, pLocal3);
    switch (nLocal2)
    {
    case -2:
        return 3;
    case -4:
        return 1;
    }
    return 1;
}
