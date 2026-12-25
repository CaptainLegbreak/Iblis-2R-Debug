// The code of 0x0000000142D8E260 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_142D8ED20;
struct Object_142D8ED20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
};

void sub_0000000142D8EA80(Buffer&);   // 0x0000000142D8EA80
void sub_0000000142D8ECD0(Buffer&);   // 0x0000000142D8ECD0
void sub_0000000140366F60(void*);   // 0x0000000140366F60

// 0x0000000142D8ED20
void sub_0000000142D8ED20(Object_142D8ED20* pArg1)
{
    sub_0000000142D8ECD0(*(Buffer*)(&pArg1->n40));
    sub_0000000142D8EA80(*(Buffer*)(&pArg1->n18));
    sub_0000000140366F60(&pArg1->n00);
}
