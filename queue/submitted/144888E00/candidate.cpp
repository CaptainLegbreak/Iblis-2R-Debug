// The code of 0x0000000142DE2DF0 with other addresses and constants; the names are placeholders.
struct Object_144888E00;
struct Object_144888E00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};

void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000144BCEAE0(void*);   // 0x0000000144BCEAE0
void sub_0000000143E06350(void*);   // 0x0000000143E06350

// 0x0000000144888E00
void sub_0000000144888E00(Object_144888E00* pArg1)
{
    sub_0000000143E06350(&pArg1->n60);
    FreeBuffer(&pArg1->n38);
    sub_0000000144BCEAE0(&pArg1->n08);
}
