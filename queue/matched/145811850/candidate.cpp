// The code of 0x0000000142CFE3B0 with other addresses and constants; the names are placeholders.
struct Object_1458118A0;
struct Object_1458118A0_1;
struct Object_145811850;
struct Object_145811850_1;
struct Object_145811850
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145811850_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void swap(void*, void*);   // 0x0000000144BBF310
void sub_00000001458118A0(Object_1458118A0*, Object_1458118A0_1*);   // 0x00000001458118A0

// 0x0000000145811850
void sub_0000000145811850(Object_145811850* pArg1, Object_145811850_1* pArg2)
{
    swap(&pArg1->n08, &pArg2->n08);
    sub_00000001458118A0((Object_1458118A0*)pArg1, (Object_1458118A0_1*)pArg2);
}
