// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140ADF620;
struct Object_140ADF620
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                 // 0x4E0
    char _unk0x4E1[0x17];
    void* p4F8;                         // 0x4F8
};

void sub_0000000140AE5120(void*);   // 0x0000000140AE5120
void sub_0000000140AE5C60(void*);   // 0x0000000140AE5C60
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140ADF620
void sub_0000000140ADF620(Object_140ADF620* pArg1)
{
    sub_00000001419D8B70(pArg1->p4F8);
    pArg1->p4F8 = 0;
    sub_0000000140AE5120(&pArg1->n4E0);
    sub_0000000140AE5C60(&pArg1->n4E0);
}
