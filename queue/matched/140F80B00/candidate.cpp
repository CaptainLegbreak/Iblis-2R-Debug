// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F80B00;
struct Object_140F80B00_1;
struct Object_140F80B00_2;
struct Object_140F80B00_2
{
    char _unk0x00[0x8];
};
struct Object_140F80B00_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140F80B00_2 t10;                 // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140F80B00
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140F80B00_2 t10;                 // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_0000000145BDF388[];   // 0x0000000145BDF388
void* sub_0000000140F80630(void*, void*);   // 0x0000000140F80630

// 0x0000000140F80B00
void* sub_0000000140F80B00(Object_140F80B00* pArg1, Object_140F80B00_1* pArg2)
{
    pArg1->p00 = g_0000000145BDF388;
    pArg1->n08 = pArg2->n08;
    pArg1->t10 = pArg2->t10;
    void* pLocal1 = &pArg1->n18;
    sub_0000000140F80630(pLocal1, &pArg2->n18);
    return pArg1;
}
