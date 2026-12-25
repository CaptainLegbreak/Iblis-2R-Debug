// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143958EE0;
struct Object_143996BF0;
struct Object_143996BF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30
int sub_0000000143958EE0(Object_143958EE0*);   // 0x0000000143958EE0
void sub_000000014395F6F0(void*, int);   // 0x000000014395F6F0

// 0x0000000143996BF0
void* sub_0000000143996BF0(Object_143996BF0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p28 = 0;
    pArg1->n30 = sub_0000000143958EE0((Object_143958EE0*)pArg1->p28);
    pArg1->n34 = -1;
    pArg1->n38 = 0;
    sub_0000000140885C30(&pArg1->n40);
    sub_000000014395F6F0(&pArg1->n68, 1);
    return pArg1;
}
