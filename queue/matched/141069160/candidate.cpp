// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141069160;
struct Object_141069160_1;
struct Object_141069160
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1BF];
    int n1E0;                           // 0x1E0
    unsigned char n1E4;                 // 0x1E4
};
struct Object_141069160_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1BF];
    int n1E0;                           // 0x1E0
    unsigned char n1E4;                 // 0x1E4
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
void sub_0000000140A05530(void*, void*);   // 0x0000000140A05530
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141068610(void*, void*);   // 0x0000000141068610

// 0x0000000141069160
void* sub_0000000141069160(Object_141069160* pArg1, Object_141069160_1* pArg2)
{
    sub_0000000141068610(&pArg1->n00, &pArg2->n00);
    ((Class_1410686D0*)(&pArg1->n10))->operator=(&pArg2->n10);
    sub_0000000140A05530(&pArg1->n20, &pArg2->n20);
    pArg1->n1E0 = pArg2->n1E0;
    pArg1->n1E4 = pArg2->n1E4;
    return pArg1;
}
