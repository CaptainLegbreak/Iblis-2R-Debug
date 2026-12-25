// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143575420;
struct Object_143575420_1;
struct Object_143575420_2;
struct Object_143575420_2
{
    char _unk0x00[0x10];
    Object_143575420_1* p10;                // 0x10
};
struct Object_143575420_1
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};
struct Object_143575420
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x18];
};

void* sub_0000000143539010(void*, void*);   // 0x0000000143539010
void sub_0000000143539280(void*);   // 0x0000000143539280
bool sub_0000000143563520(void*, void*, void*, unsigned char);   // 0x0000000143563520
void sub_00000001435755C0(void*, void*, void*, unsigned int, int, void*);   // 0x00000001435755C0
void sub_0000000143575F10(void*, unsigned char);   // 0x0000000143575F10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143575420
void sub_0000000143575420(Object_143575420_2* pArg1, void* pArg2, void* pArg3)
{
    Object_143575420 tLocal1 = {};
    bool bLocal2 = sub_0000000143563520(&pArg1->p10->n2C0, pArg2, &tLocal1, 1);
    if (Byte(bLocal2) != Byte(0))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 19, (char const*)"Cannot make unknown path '%s' resident.", pArg2);
        sub_0000000143575F10(pArg1, 6);
        return;
    }
    void* pLocal3;
    sub_0000000143539010(&pLocal3, nullptr);
    sub_00000001435755C0(pArg1, &tLocal1, &pLocal3, 0, tLocal1.n24, pArg3);
    sub_0000000143539280(&pLocal3);
}
