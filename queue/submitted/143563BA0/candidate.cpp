// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143539490;
struct Object_143563520;
struct Object_143563520_1;
struct Object_143565CA0;
struct Object_143563BA0;
struct Object_143563BA0_1;
struct Object_143563BA0
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x2B];
};
struct Object_143563BA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
bool sub_00000001435658B0(Object_143565CA0*, Object_143539490*);   // 0x00000001435658B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143563BA0
unsigned char sub_0000000143563BA0(Object_143563BA0_1* pArg1, void* pArg2)
{
    if (bcIsStrNullOrEmpty((char*)pArg2))
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_cache.cpp", 253, "Ignoring attempt to unload root manifest. It must always be available.");
        }
        return 3;
    }
    Object_143563BA0 tLocal2;
    E8 nLocal1 = (E8)sub_0000000143563520((Object_143563520_1**)pArg1, (Object_143563520*)pArg2, &tLocal2, 0);
    if (nLocal1 != E8())
    {
        return (unsigned char)nLocal1;
    }
    void* pLocal3;
    sub_00000001414BFE70(&pLocal3, &pArg1->n08);
    unsigned char nLocal4 = sub_00000001435658B0((Object_143565CA0*)(&pArg1->n18), (Object_143539490*)(&tLocal2.n14)) ? (unsigned char)0 : (unsigned char)6;
    sub_00000001414C3850(&pLocal3);
    return (unsigned char)nLocal4;
}
