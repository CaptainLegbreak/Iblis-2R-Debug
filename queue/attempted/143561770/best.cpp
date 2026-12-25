// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_143562350;
struct Object_143586320;
struct Object_143586320_1;
struct Object_143596B20;
struct Object_143596B20_1;
enum tactResult : unsigned char;
struct Object_143561770;
struct Object_143561770_1;
struct Object_143561770
{
    E8 n00;                             // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    void* p50;                          // 0x50
    char _unk0x58[0xC];
    int n64;                            // 0x64
};
struct Object_143561770_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1A7];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x22F];
    unsigned char n3E8;                 // 0x3E8
    char _unk0x3E9[0x4B];
    int n434;                           // 0x434
    char _unk0x438[0x4];
    unsigned char n43C;                 // 0x43C
    unsigned char n43D;                 // 0x43D
};

struct Object_143561A50
{
    void sub_0000000143561A50();   // 0x0000000143561A50
    void* _unk0x00[1];
};
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
char const* tactResultString(tactResult);   // 0x0000000143533950
void* sub_0000000143562350(void*, Object_143562350*);   // 0x0000000143562350
unsigned char sub_0000000143586320(Object_143586320*, Object_143586320_1*, void*);   // 0x0000000143586320
bool sub_0000000143596B20(Object_143596B20*, void*, void*, Object_143596B20_1*);   // 0x0000000143596B20
bool sub_00000001435A3650(void*, void*, void*);   // 0x00000001435A3650
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143561770
bool sub_0000000143561770(Object_143561770_1* pArg1, Object_143561770* pArg2)
{
    ((Object_143561A50*)pArg1)->sub_0000000143561A50();
    if (!pArg2->n64 || pArg2->n00 == (E8)2 || !pArg2->n48 || sub_00000001434DC4C0((Object_1434DC4C0*)(&pArg2->n28), (Object_1434DC4C0_1*)""))
    {
        if (true)
        {
            LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 105, "Streaming is disabled due to instance parameters.");
        }
        return false;
    }
    pArg1->n434 = pArg2->n64;
    E8 nLocal1 = (E8)0;
    void* pLocal2 = pArg2->p50;
    if (!bcIsStrNullOrEmpty((char*)pLocal2))
    {
        nLocal1 = (E8)(unsigned char)sub_00000001435A3650(pLocal2, 0, &pArg1->n3E8);
        if (nLocal1 != E8())
        {
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 121, "Failed to load armadillo key '%s', streaming will be disabled. Error (%u): %s", pLocal2, (unsigned char)nLocal1, (void*)tactResultString((tactResult)(unsigned char)nLocal1));
            }
            return *(bool*)&nLocal1;
        }
        pArg1->n43D = 1;
    }
    pArg1->p08 = sub_0000000143562350(pArg1->p00, (Object_143562350*)pArg2);
    if (!pArg1->p08)
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 132, "Failed to initialize downloader, streaming will be disabled.");
        }
        return true;
    }
    nLocal1 = (E8)sub_0000000143586320((Object_143586320*)(&pArg1->n10), (Object_143586320_1*)pArg2, pArg1->p08);
    if (nLocal1 != E8())
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 141, "Failed to initialize CDN key resolver, streaming will be disabled. Error (%u): %s", (unsigned char)nLocal1, (void*)tactResultString((tactResult)(unsigned char)nLocal1));
        }
        return *(bool*)&nLocal1;
    }
    pArg1->n43C = 1;
    if (pArg2->n00 == (E8)1)
    {
        return false;
    }
    nLocal1 = (E8)(unsigned char)sub_0000000143596B20((Object_143596B20*)(&pArg1->n1B8), pArg1->p00, pArg2->p08, (Object_143596B20_1*)(&pArg2->n28));
    if (nLocal1 != E8())
    {
        pArg1->n43C = 0;
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 158, "Failed to initialize the CDN index, streaming will be disabled.");
        }
        return *(bool*)&nLocal1;
    }
    return false;
}
