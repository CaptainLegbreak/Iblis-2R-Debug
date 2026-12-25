// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144031B70;
struct Object_144031B70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

extern char g_00000001489ECEA8[];   // 0x00000001489ECEA8
int sub_00000001406B29C0();   // 0x00000001406B29C0
void* sub_0000000144031B30(void*);   // 0x0000000144031B30

// 0x0000000144031B70
void* sub_0000000144031B70(Object_144031B70* pArg1)
{
    pArg1->p00 = g_00000001489ECEA8;
    pArg1->n08 = sub_00000001406B29C0();
    sub_0000000144031B30(&pArg1->n10);
    return pArg1;
}
