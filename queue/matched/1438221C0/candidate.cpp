// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438221C0;
struct Object_1438221C0_1;
struct Object_1438221C0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xFF];
    unsigned char n10C;                 // 0x10C
    char _unk0x10D[0xFF];
    int n20C;                           // 0x20C
    int n210;                           // 0x210
    unsigned short n214;                // 0x214
    unsigned short n216;                // 0x216
    unsigned char a218[8];
    int n220;                           // 0x220
    int n224;                           // 0x224
    unsigned int n228;                  // 0x228
};
struct Object_1438221C0_1
{
    long long _unk0x00[5];
};

void sub_0000000142074940(void*, void*, void*, void*, void*, int, void*, void*, int, void*, int, int, void*);   // 0x0000000142074940
int sub_0000000143823010(void*, void*, void*, ...);   // 0x0000000143823010
int sub_0000000143823070(void*, void*, void*, ...);   // 0x0000000143823070

// 0x00000001438221C0
void FormatModuleDebugInfo(Object_1438221C0* pArg1, void* pArg2, unsigned int nArg3)
{
    ((unsigned char*)pArg2)[0] = 0;
    unsigned char aLocal1[16];
    aLocal1[0] = 0;
    if (pArg1->n228 > 0)
    {
        sub_0000000143823010(aLocal1, (void*)0xFFFFFFFFFFFFFFFFULL, (void*)" %8x", pArg1->n228);
    }
    char aLocal2[sizeof(Object_1438221C0_1)];
    sub_0000000143823070(aLocal2, (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"{%08x-%04x-%04x-%02x%02x%02x%02x%02x%02x%02x%02x}", pArg1->n210, pArg1->n214, pArg1->n216, pArg1->a218[0], pArg1->a218[1], pArg1->a218[2], (unsigned char)pArg1->a218[3], (unsigned char)pArg1->a218[4], (unsigned char)pArg1->a218[5], (unsigned char)pArg1->a218[6], pArg1->a218[7]);
    sub_0000000142074940(pArg2, (void*)(unsigned long long)nArg3, (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"DBG-MODULE<%p %08x \"%s\" \"%s\" %u %s %u %u%s>", pArg1->p00, pArg1->n08, &pArg1->n0C, &pArg1->n10C, pArg1->n20C, aLocal2, pArg1->n220, pArg1->n224, aLocal1);
}
