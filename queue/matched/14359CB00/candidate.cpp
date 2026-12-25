// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359CB00;
struct Object_14359CB00
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x30];
    void* p48;                              // 0x48
    int n50;                                // 0x50
};

void sub_00000001435963D0(void*, int);   // 0x00000001435963D0
void* sub_00000001435A08A0(void*, int);   // 0x00000001435A08A0
int sub_0000000143665720(void*, int, ...);   // 0x0000000143665720
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014359CB00
void sub_000000014359CB00(void* pArg1, Object_14359CB00* pArg2)
{
    int nLocal1 = -1;
    if (pArg2->n50 == 0 || pArg2->n50 == 22)
        sub_0000000143665720(pArg2->p48, 0x200002, &nLocal1);
    else if (pArg2->n50 == 42)
        nLocal1 = 0;
    else if (0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 764, (char const*)"cURL request failed with %d", pArg2->n50);
    int nLocal2;
    sub_00000001435963D0(pArg2->p10, *(int*)sub_00000001435A08A0(&nLocal2, nLocal1));
}
