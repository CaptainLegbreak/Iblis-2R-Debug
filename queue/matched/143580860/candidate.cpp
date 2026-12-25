// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14357FE00_1;
struct Object_1435CBAA0;
struct Object_143580860;
struct Object_143580860_1;
struct Object_143580860_2;
struct Object_143580860
{
    long long _unk0x00[5];
};
struct Object_143580860_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143580860_2
{
    char n00;                           // 0x00
};

void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
bool sub_000000014357FE00(Object_14357FE00_1*, unsigned char, void*, int);   // 0x000000014357FE00
unsigned char sub_00000001435CBAA0(Object_1435CBAA0*, unsigned int, int*);   // 0x00000001435CBAA0
bool sub_00000001435CBE90(void*, int, int, int, void*, void*);   // 0x00000001435CBE90
unsigned char sub_00000001435CC840(void*, unsigned int, char*, unsigned int, unsigned char);   // 0x00000001435CC840
unsigned char sub_00000001435CCA90(void*, int, void*, int, unsigned char, unsigned char, void*);   // 0x00000001435CCA90
// iblis: differs the caller passes 7 arguments
bool sub_00000001435CD060(void*, int, void*, int, unsigned char, unsigned char, void*);   // 0x00000001435CD060
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143580860
unsigned char sub_0000000143580860(void* pArg1, int nArg2, Object_143580860_1* pArg3, int nArg4, int nArg5, void* pArg6, unsigned char nArg7, unsigned char nArg8, void* pArg9, void* pArg10, unsigned char nArg11, void* pArg12, void* pArg13)
{
    if (nArg11 && !sub_000000014357FE00((Object_14357FE00_1*)pArg6, nArg7, pArg3, nArg4))
    {
        Object_143580860 tLocal1;
        sub_000000014355BE40(&tLocal1, pArg6);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp", 396, "Failed decode block (%u): hash verification failed using e-key %s", nArg5, &tLocal1);
        }
        return 8;
    }
    char nLocal2 = (char)pArg3->n00;
    switch (nLocal2)
    {
    case 78:
        return sub_00000001435CC840(pArg1, nArg2, (char*)pArg3, nArg4, 1);
    case 90:
        return (unsigned char)sub_00000001435CD060(pArg1, nArg2, pArg3, nArg4, 1, nArg8, pArg13);
    case 52:
        return sub_00000001435CCA90(pArg1, nArg2, pArg3, nArg4, 1, nArg8, pArg12);
    case 69:
    {
        int nLocal3 = 0;
        E8 nLocal4 = (E8)sub_00000001435CBAA0((Object_1435CBAA0*)pArg3, nArg4, &nLocal3);
        if (nLocal4 != E8())
        {
            return (unsigned char)nLocal4;
        }
        nLocal4 = (E8)(unsigned char)sub_00000001435CBE90(pArg3, nArg4, nArg4 - nLocal3, nArg5, pArg9, pArg10);
        if (nLocal4 != E8())
        {
            return (unsigned char)nLocal4;
        }
        Object_143580860_2* pLocal5 = (Object_143580860_2*)(&((char*)pArg3)[(unsigned int)nLocal3]);
        if ((unsigned char)pLocal5->n00 != 78 && (unsigned char)pLocal5->n00 != 90 && (unsigned char)pLocal5->n00 != 52)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp", 438, "Failed decode block (%u): invalid codec '%c' in decrypted block. Expected one of: '%c', '%c', or '%c'", nArg5, pLocal5->n00, 78, 90, 52);
            }
            return 8;
        }
        nLocal4 = (E8)(unsigned char)sub_0000000143580860(pArg1, nArg2, (Object_143580860_1*)pLocal5, nArg4 - nLocal3, nArg5, pArg6, nArg7, nArg8, pArg9, pArg10, 0, pArg12, pArg13);
        return (unsigned char)nLocal4;
    }
    case 70:
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp", 462, "Failed decode block (%u): recursive block encoding is no longer supported", nArg5);
        }
        return 5;
    default:
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp", 469, "Failed decode block (%u): unknown block codec '%c'", nArg5, nLocal2);
        }
        return 8;
    }
}
