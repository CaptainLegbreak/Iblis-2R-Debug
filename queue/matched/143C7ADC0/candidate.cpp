// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object;
struct Object_140385960;
struct Object_1404AAC00;
struct Object_143C7ADC0;
struct Object_143C7ADC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20

// 0x0000000143C7ADC0
void* sub_0000000143C7ADC0(Object_143C7ADC0* pArg1)
{
    sub_00000001403981F0(&pArg1->n00);
    pArg1->n08 = 0;
    sub_0000000140385960((Object_140385960*)(&pArg1->n10));
    InlineString16(&pArg1->n40);
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n68));
    sub_0000000140600F20((Object*)(&pArg1->n78));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nA8));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nB8));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nC8));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nD8));
    return pArg1;
}
