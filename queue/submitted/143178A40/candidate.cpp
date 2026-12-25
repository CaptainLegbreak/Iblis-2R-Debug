// The code of 0x000000014532EE30 with other addresses and constants; the names are placeholders.
struct Object_143178A40;
struct Object_143178A40
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
};

extern char g_0000000147F177B8[];   // 0x0000000147F177B8
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_0000000143178AA0(void*);   // 0x0000000143178AA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143178350(void*);   // 0x0000000143178350

// 0x0000000143178A40
void sub_0000000143178A40(Object_143178A40* pArg1)
{
    pArg1->p00 = g_0000000147F177B8;
    sub_0000000140385F40(&pArg1->n40);
    sub_0000000143178350(&pArg1->n30);
    sub_0000000143178AA0(pArg1);
}
