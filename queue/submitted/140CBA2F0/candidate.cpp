// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CBA2F0;
struct Object_140CBA2F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140CBA390(void*, void*);   // 0x0000000140CBA390
void* sub_0000000140CBA3C0(void*, void*);   // 0x0000000140CBA3C0
void* sub_0000000140CBA800(void*);   // 0x0000000140CBA800
void* sub_0000000140CBA860(void*);   // 0x0000000140CBA860
void sub_0000000140CBA8C0(void*, void*, void*);   // 0x0000000140CBA8C0

// 0x0000000140CBA2F0
void sub_0000000140CBA2F0(Object_140CBA2F0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140CBA390(sub_0000000140CBA800(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000140CBA3C0(sub_0000000140CBA860(&pArg1->n08), pArg3);
    sub_0000000140CBA8C0(&pArg1->n00, pLocal2, pLocal1);
}
