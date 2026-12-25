// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145355300;
struct Object_145355300
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xA7];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                  // 0xD8
};

extern void* g_0000000149405598;   // 0x0000000149405598
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000145355920(void*, void*);   // 0x0000000145355920
void* sub_0000000145355BA0(void*);   // 0x0000000145355BA0
void sub_0000000145355DC0(void*);   // 0x0000000145355DC0

// 0x0000000145355300
void* sub_0000000145355300(Object_145355300* pArg1, void* pArg2)
{
    pArg1->p00 = &g_0000000149405598;
    sub_0000000145355DC0(&pArg1->n08);
    InlineString16(&pArg1->nB0);
    sub_0000000145355920(&pArg1->nD8, sub_0000000145355BA0(pArg2));
    return pArg1;
}
