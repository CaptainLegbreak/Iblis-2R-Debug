// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451FFB50;
struct Object_1451FFB50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};

extern char g_00000001493A5130[];   // 0x00000001493A5130
void* Array_14107D940(void*);   // 0x0000000140335450
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001451FFC20(void*);   // 0x00000001451FFC20

// 0x00000001451FFB50
void* sub_00000001451FFB50(Object_1451FFB50* pArg1)
{
    sub_00000001451FFC20(pArg1);
    pArg1->p00 = g_00000001493A5130;
    InlineString16(&pArg1->n08);
    InlineString16(&pArg1->n30);
    Array_14107D940(&pArg1->n58);
    return pArg1;
}
