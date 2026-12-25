// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E464C0;
struct Object_143E464C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5F];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
};

extern char g_000000014899B020[];   // 0x000000014899B020
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_000000014040F200(void*);   // 0x000000014040F200
void sub_0000000143E48280(void*);   // 0x0000000143E48280
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80

// 0x0000000143E464C0
void* sub_0000000143E464C0(Object_143E464C0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B020;
    sub_0000000143E48280(&pArg1->n08);
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    sub_000000014033A4F0(&pArg1->n78);
    pArg1->n80 = 0;
    sub_000000014040F200(pArg1);
    return pArg1;
}
