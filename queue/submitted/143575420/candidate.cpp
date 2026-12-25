// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143563520;
struct Object_143563520_1;
struct Object_143575F10;
struct Object_143575420;
struct Object_143575420_1;
struct Object_143575420_2;
struct Object_143575420
{
    char _unk0x00[0x10];
    Object_143575420_1* p10;            // 0x10
};
struct Object_143575420_1
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                 // 0x2C0
};
struct Object_143575420_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x18];
};

void* sub_0000000143539010(void*, void*);   // 0x0000000143539010
void sub_0000000143539280(void*);   // 0x0000000143539280
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
void sub_00000001435755C0(void*, void*, void*, unsigned int, int, void*);   // 0x00000001435755C0
void sub_0000000143575F10(Object_143575F10*, unsigned char);   // 0x0000000143575F10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143575420
void sub_0000000143575420(Object_143575420* pArg1, void* pArg2, void* pArg3)
{
    Object_143575420_2 tLocal2 = {};
    E8 nLocal1 = (E8)sub_0000000143563520((Object_143563520_1**)(&pArg1->p10->n2C0), (Object_143563520*)pArg2, &tLocal2, 1);
    if (nLocal1 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 19, "Cannot make unknown path '%s' resident.", pArg2);
        }
        sub_0000000143575F10((Object_143575F10*)pArg1, 6);
        return;
    }
    void* pLocal3;
    sub_0000000143539010(&pLocal3, 0);
    sub_00000001435755C0(pArg1, &tLocal2, &pLocal3, 0, tLocal2.n24, pArg3);
    sub_0000000143539280(&pLocal3);
}
