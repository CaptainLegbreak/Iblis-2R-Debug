// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CD2A0;
struct Object_1418CD2A0_1;
struct Object_1418CD2A0_2;
struct Object_1418CD2A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1418CD2A0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1418CD2A0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001418CD6B0(void*);   // 0x00000001418CD6B0
void* sub_00000001418CD6C0(void*);   // 0x00000001418CD6C0
void* sub_00000001418CE400(void*);   // 0x00000001418CE400
// iblis: differs the caller takes 8 bytes

// 0x00000001418CD2A0
void* sub_00000001418CD2A0(Object_1418CD2A0* pArg1, Object_1418CD2A0_1* pArg2)
{
    pArg1->p00 = sub_00000001418CE400(sub_00000001418CD6B0(&pArg2->n00));
    pArg1->n08 = ((Object_1418CD2A0_2*)sub_00000001418CD6C0(&pArg2->n01))->n00;
    return pArg1;
}
