// The code of 0x0000000142ECB1B0 with other addresses and constants; the names are placeholders.
struct Object_14074B8F0;
struct Object_14074B8F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};

void sub_00000001404AAC00(void*);   // 0x00000001404AAC00
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014074B6D0(void*);   // 0x000000014074B6D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140444460(void*);   // 0x0000000140444460
void sub_00000001404AAC00(void*);   // 0x00000001404AAC00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014074B8F0
void* sub_000000014074B8F0(Object_14074B8F0* pArg1)
{
    sub_0000000140444460(&pArg1->n00);
    sub_00000001404AAC00(&pArg1->n08);
    sub_00000001404AAC00(&pArg1->n18);
    sub_000000014074B6D0(&pArg1->n28);
    return pArg1;
}
