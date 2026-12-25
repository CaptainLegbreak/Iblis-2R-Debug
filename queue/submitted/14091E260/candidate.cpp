// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14091E260;
struct Object_14091E260
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
};

void sub_000000014091DD80(void*);   // 0x000000014091DD80
void* sub_000000014091E1D0(void*);   // 0x000000014091E1D0

// 0x000000014091E260
void* sub_000000014091E260(Object_14091E260* pArg1)
{
    pArg1->p00 = 0;
    sub_000000014091E1D0(&pArg1->n30);
    sub_000000014091DD80(&pArg1->n48);
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    pArg1->p78 = 0;
    return pArg1;
}
