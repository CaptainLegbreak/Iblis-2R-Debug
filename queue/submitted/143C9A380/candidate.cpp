// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C6AB80;
struct Object_143C6AB80_1;
struct Object_143C9A380;
struct Object_143C9A380_1;
struct Object_143C9A380
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x57];
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
};
struct Object_143C9A380_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x57];
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000143C6AB80(Object_143C6AB80*, Object_143C6AB80_1*);   // 0x0000000143C6AB80
void sub_0000000143C9A2B0(void*, void*);   // 0x0000000143C9A2B0

// 0x0000000143C9A380
void* sub_0000000143C9A380(Object_143C9A380* pArg1, Object_143C9A380_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    sub_0000000143C9A2B0(&pArg1->n28, &pArg2->n28);
    pArg1->p80 = pArg2->p80;
    sub_0000000143C6AB80((Object_143C6AB80*)(&pArg1->n88), (Object_143C6AB80_1*)(&pArg2->n88));
    return pArg1;
}
