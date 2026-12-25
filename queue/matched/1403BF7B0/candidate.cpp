// The code of 0x0000000142ECB1B0 with other addresses and constants; the names are placeholders.
struct Object_1403BF7B0;
struct Object_1403BF7B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};

void sub_00000001403BF140(void*);   // 0x00000001403BF140
void* sub_00000001403B5E00(void*);   // 0x00000001403B5E00
void InlineString16(void*);   // 0x0000000140339830
// iblis: differs the object is seen here through a placeholder type of this unit
void InlineString16(void*);   // 0x0000000140339830
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001403BF7B0
void* sub_00000001403BF7B0(Object_1403BF7B0* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    sub_00000001403BF140(&pArg1->n50);
    sub_00000001403B5E00(&pArg1->n78);
    return pArg1;
}
