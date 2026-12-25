// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143722380;
struct Object_143722380
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

extern char g_00000001482697E0[];   // 0x00000001482697E0
void* sub_00000001403395D0(void*, int);   // 0x00000001403395D0
void* sub_0000000143720E10(void*, void*);   // 0x0000000143720E10
void* sub_0000000143721570(void*);   // 0x0000000143721570
void sub_0000000143725050(void*, void*);   // 0x0000000143725050
void* sub_0000000143725250(void*);   // 0x0000000143725250

// 0x0000000143722380
void* sub_0000000143722380(Object_143722380* pArg1, void* pArg2)
{
    sub_0000000143721570(pArg1);
    pArg1->p00 = g_00000001482697E0;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143720E10(pLocal1, nullptr);
    sub_0000000143725250(&pArg1->n10);
    void* pLocal2 = &pArg1->n18;
    sub_00000001403395D0(pLocal2, 1);
    void* pLocal3 = &pArg1->n08;
    sub_0000000143725050(pLocal3, pArg2);
    return pArg1;
}
