// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C83D10;
struct Object_142C83D10_1;
struct Object_142C83D10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    void* p58;                          // 0x58
};
struct Object_142C83D10_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    void* p58;                          // 0x58
};

void sub_0000000142C8C010(void*, void*);   // 0x0000000142C8C010
void sub_0000000142C8C420(void*, void*);   // 0x0000000142C8C420

// 0x0000000142C83D10
void* sub_0000000142C83D10(Object_142C83D10_1* pArg1, Object_142C83D10* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142C8C420(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n30;
    sub_0000000142C8C010(pLocal2, &pArg2->n30);
    pArg1->p58 = pArg2->p58;
    return pArg1;
}
