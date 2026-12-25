// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object;
struct Object_1404AAC00;
struct Object_143C69D40;
struct Object_143C697D0;
struct Object_143C697D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x107];
    unsigned char n178;                 // 0x178
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880
void* sub_0000000143C69D40(Object_143C69D40*);   // 0x0000000143C69D40

// 0x0000000143C697D0
void* sub_0000000143C697D0(Object_143C697D0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    InlineString16(&pArg1->n08);
    sub_0000000140600F20((Object*)(&pArg1->n30));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n60));
    sub_0000000143C69D40((Object_143C69D40*)(&pArg1->n70));
    sub_0000000140FB5880(&pArg1->n178);
    return pArg1;
}
