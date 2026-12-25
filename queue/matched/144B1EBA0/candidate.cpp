// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B1EBA0;
struct Object_144B1EBA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
    int n54;                            // 0x54
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000144B1EBA0
void* sub_0000000144B1EBA0(Object_144B1EBA0* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->p58 = 0;
    pArg1->p60 = 0;
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    return pArg1;
}
