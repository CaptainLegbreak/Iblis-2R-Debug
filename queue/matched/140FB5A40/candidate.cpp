// The code of 0x0000000142ECB1B0 with other addresses and constants; the names are placeholders.
struct Object_140FB5A40;
struct Object_140FB5A40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void sub_0000000140FB5880(void*);   // 0x0000000140FB5880
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140FB58A0(void*);   // 0x0000000140FB58A0
void sub_0000000140FB5880(void*);   // 0x0000000140FB5880
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001404AAC00(void*);   // 0x00000001404AAC00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140FB5A40
void* sub_0000000140FB5A40(Object_140FB5A40* pArg1)
{
    sub_0000000140FB5880(&pArg1->n00);
    sub_00000001404AAC00(&pArg1->n08);
    sub_0000000140FB5880(&pArg1->n18);
    sub_0000000140FB58A0(&pArg1->n20);
    return pArg1;
}
