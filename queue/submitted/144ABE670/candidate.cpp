// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_144ABE670;
struct Object_144ABE670
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    int n68;                                // 0x68
    char _unk0x6C[0x2C];
    int n98;                                // 0x98
    char _unk0x9C[0x4];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void* sub_0000000144ABE0B0(void*);   // 0x0000000144ABE0B0
int sub_0000000144ABE0F0(void*);   // 0x0000000144ABE0F0
void* sub_0000000144B0B850();   // 0x0000000144B0B850
void* sub_0000000144B0BA80(void*);   // 0x0000000144B0BA80

// 0x0000000144ABE670
void* sub_0000000144ABE670(Object_144ABE670* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    sub_0000000144B0BA80(&pArg1->n08);
    void* pLocal1 = &pArg1->nA0;
    sub_0000000140A18E40(pLocal1, 16, 1);
    pArg1->n00 = nArg2;
    sub_0000000140387B90((LootFilterString*)(&pArg1->n08), sub_0000000144ABE0B0(pArg3));
    pArg1->p30 = sub_0000000144B0B850();
    pArg1->n38 = nArg4;
    sub_0000000140387B90((LootFilterString*)(&pArg1->n40), pArg5);
    pArg1->n68 = nArg6;
    pArg1->n98 = sub_0000000144ABE0F0(pArg3);
    return pArg1;
}
