// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A06110;
struct Object_141A06110
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
};

bool sub_0000000141A06070(unsigned char, unsigned char);   // 0x0000000141A06070
bool sub_0000000141A060C0(unsigned char, unsigned char);   // 0x0000000141A060C0
void* sub_0000000141A06670(void*, void*, void*, void*, void*);   // 0x0000000141A06670
void* sub_0000000141A06720(void*, void*);   // 0x0000000141A06720

// 0x0000000141A06110
int sub_0000000141A06110(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char* pLocal1 = (unsigned char*)sub_0000000141A06720(pArg1, pArg3);
    Object_141A06110 tLocal2;
    sub_0000000141A06670(&tLocal2, pArg1, pLocal1, pArg2, (void*)sub_0000000141A06070);
    if (tLocal2.p00 != pLocal1)
        return sub_0000000141A060C0(*tLocal2.p00, *tLocal2.p08) ? -1 : 1;
    return 0;
}
