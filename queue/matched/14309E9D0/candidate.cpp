// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14309E9D0;
struct Object_14309E9D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
};

void sub_0000000142C99CD0(void*);   // 0x0000000142C99CD0

// 0x000000014309E9D0
void* sub_000000014309E9D0(Object_14309E9D0* pArg1)
{
    sub_0000000142C99CD0(&pArg1->n00);
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->n2C = 0;
    return pArg1;
}
