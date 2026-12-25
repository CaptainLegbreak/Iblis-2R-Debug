// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E9260;
struct Object_1437E9260
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_0000000148277387[];   // 0x0000000148277387
void* sub_00000001437054F0(void*, int);   // 0x00000001437054F0
extern "C" void* memchr(const void*, int, unsigned long long);

// 0x00000001437E9260
void* sub_00000001437E9260(void* pArg1, unsigned long long nArg2)
{
    if (!memchr(pArg1, 0, nArg2))
    {
        return g_0000000148277387;
    }
    Object_1437E9260* pLocal1 = (Object_1437E9260*)sub_00000001437054F0(pArg1, 47);
    void* pLocal2 = sub_00000001437054F0(pArg1, 92);
    if (!pLocal1 || (pLocal2 && pLocal1 < pLocal2))
    {
        pLocal1 = (Object_1437E9260*)pLocal2;
    }
    return pLocal1 ? &pLocal1->n01 : pArg1;
}
