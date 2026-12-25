// The code of 0x00000001433217B0 with other addresses and constants; the names are placeholders.
struct Object_143186430;
struct Object_1431863C0;
struct Object_1431863C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
};

extern char g_0000000147F177B8[];   // 0x0000000147F177B8
void sub_0000000143185A10(void*);   // 0x0000000143185A10
void sub_0000000140383850(void*);   // 0x0000000140383850
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143186430(Object_143186430*);   // 0x0000000143186430

// 0x00000001431863C0
void* sub_00000001431863C0(Object_1431863C0* pArg1)
{
    sub_0000000143186430((Object_143186430*)pArg1);
    pArg1->p00 = g_0000000147F177B8;
    sub_0000000143185A10(&pArg1->n30);
    sub_0000000140383850(&pArg1->n40);
    return pArg1;
}
