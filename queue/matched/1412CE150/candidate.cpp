// The code of 0x00000001419F7A20 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_1412CE150;
struct Object_1412CE150
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x58];
    unsigned char nB1;                      // 0xB1
};

void sub_0000000140572060(Buffer&);   // 0x0000000140572060
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001412C7850(void*);   // 0x00000001412C7850
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001412CE150
void sub_00000001412CE150(Object_1412CE150* pArg1)
{
    sub_00000001412C7850(&pArg1->nB1);
    sub_0000000140572060(&pArg1->n58);
    sub_0000000140572060(*(Buffer*)(&pArg1->n00));
}
