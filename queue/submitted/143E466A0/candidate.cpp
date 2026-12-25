// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E466A0;
struct Object_143E466A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x6F7];
    void* p700;                         // 0x700
    void* p708;                         // 0x708
    unsigned char n710;                 // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                 // 0x718
};

extern char g_000000014899B5C0[];   // 0x000000014899B5C0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_0000000143E48310(void*);   // 0x0000000143E48310
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80
void sub_0000000143E6F290(void*);   // 0x0000000143E6F290

// 0x0000000143E466A0
void* sub_0000000143E466A0(Object_143E466A0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B5C0;
    sub_0000000143E48310(&pArg1->n08);
    pArg1->p700 = 0;
    pArg1->p708 = 0;
    sub_000000014033A4F0(&pArg1->n710);
    pArg1->n718 = 0;
    sub_0000000143E6F290(pArg1);
    return pArg1;
}
