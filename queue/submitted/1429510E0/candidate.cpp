// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14296F490;
struct Object_1429510E0;
struct Object_1429510E0
{
    char n00;                           // 0x00
};

bool sub_0000000142951180(void*, void*, void*, void*, int, int);   // 0x0000000142951180
unsigned char sub_000000014296F490(Object_14296F490*, int, Object_14296F490**);   // 0x000000014296F490
extern "C" unsigned long long strlen(const char*);

// 0x00000001429510E0
unsigned long long sub_00000001429510E0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = 0;
    Object_1429510E0* pLocal2 = (Object_1429510E0*)pArg3;
    while (pLocal2->n00)
    {
        pLocal2 = (Object_1429510E0*)((char*)pLocal2 + strlen((const char*)pLocal2) + 1);
        ++nLocal1;
    }
    unsigned char nLocal3 = (unsigned char)sub_0000000142951180(pArg1, pArg2, (void*)sub_000000014296F490, pArg3, nLocal1, nArg4);
    return nLocal3;
}
