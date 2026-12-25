// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D7CB00;
struct Object_143D7CB00
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1397];
    unsigned char n13C8;                // 0x13C8
    unsigned char n13C9;                // 0x13C9
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_000000014168F920(void*);   // 0x000000014168F920

// 0x0000000143D7CB00
void* sub_0000000143D7CB00(Object_143D7CB00* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    InlineString16(&pArg1->n08);
    sub_000000014168F920(&pArg1->n30);
    pArg1->n13C8 = 0;
    pArg1->n13C9 = 0;
    return pArg1;
}
