// The code of 0x0000000142DE2DF0 with other addresses and constants; the names are placeholders.
struct Object_143CBF8F0;
struct Object_143CBF8F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
};

void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFDF0(void*);   // 0x0000000143CBFDF0

// 0x0000000143CBF8F0
void sub_0000000143CBF8F0(Object_143CBF8F0* pArg1)
{
    sub_0000000143CBFDF0(&pArg1->n60);
    FreeBuffer(&pArg1->n30);
    FreeBuffer(&pArg1->n08);
}
