// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439257F0;
struct Object_143930A20;
struct Object_143930A20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x1C];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
    char _unk0x42[0x6];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void* sub_00000001439257F0(Object_1439257F0*);   // 0x00000001439257F0
void sub_000000014395F6F0(void*, int);   // 0x000000014395F6F0

// 0x0000000143930A20
void* sub_0000000143930A20(Object_143930A20* pArg1, void* pArg2)
{
    sub_00000001439257F0((Object_1439257F0*)(&pArg1->n00));
    pArg1->p10 = 0;
    pArg1->n18 = 0;
    pArg1->p38 = pArg2;
    pArg1->n40 = 0;
    pArg1->n41 = 0;
    sub_0000000140885C30(&pArg1->n48);
    sub_000000014395F6F0(&pArg1->n70, 1);
    return pArg1;
}
