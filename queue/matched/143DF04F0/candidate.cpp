// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DF04F0;
struct Object_143DF04F0_1;
struct Object_143DF04F0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x18];
    unsigned char n61;                  // 0x61
};
struct Object_143DF04F0_1
{
    void* _unk0x00[2];
};

void sub_0000000143DF1060(void*, void*);   // 0x0000000143DF1060
void* sub_0000000143DF1770(void*);   // 0x0000000143DF1770
void sub_0000000143DF1D10(void*);   // 0x0000000143DF1D10

// 0x0000000143DF04F0
void sub_0000000143DF04F0(Object_143DF04F0* pArg1, void* pArg2)
{
    pArg1->n61 = 0;
    pArg1->n48 = 1;
    Object_143DF04F0_1 tLocal1;
    sub_0000000143DF1060(&pArg1->n40, sub_0000000143DF1770(&tLocal1));
    sub_0000000143DF1D10(&tLocal1);
}
