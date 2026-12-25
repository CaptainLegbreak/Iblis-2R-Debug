// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B18DA0;
struct Object_144B18DA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000144B18DA0
void* sub_0000000144B18DA0(Object_144B18DA0* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    return pArg1;
}
