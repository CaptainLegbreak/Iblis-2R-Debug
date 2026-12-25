// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435CD960;
struct Object_1435CD960
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001435CD7A0(void*);   // 0x00000001435CD7A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_00000001437FC8B0(void*, void*, int);   // 0x00000001437FC8B0

// 0x00000001435CD960
unsigned char sub_00000001435CD960(Object_1435CD960* pArg1)
{
    sub_00000001403361E0(pArg1, (void*)88);
    sub_00000001435CD7A0(pArg1);
    int nLocal1 = sub_00000001437FC8B0(pArg1, (void*)"1.2.11", 88);
    if (nLocal1 == 0)
        return 0;
    void* pLocal2 = pArg1->p20 ? pArg1->p20 : (void*)"error";
    if (0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp", 91, (char const*)"Zlib inflateInit failed. Error (%d): %s", nLocal1, pLocal2);
    switch (nLocal1)
    {
    case -2:
        return 3;
    case -4:
        return 1;
    }
    return 1;
}
