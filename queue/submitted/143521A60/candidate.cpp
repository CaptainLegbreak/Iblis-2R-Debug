// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143521A60;
struct Object_143521A60_1;
struct Object_143521A60
{
    unsigned char n00;                  // 0x00
};
struct Object_143521A60_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001435249A0(void*, void*, unsigned int, void*);   // 0x00000001435249A0
void* sub_00000001435277E0(void*);   // 0x00000001435277E0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143528860(void*);   // 0x0000000143528860

// 0x0000000143521A60
void sub_0000000143521A60(void* pArg1, void* pArg2, unsigned int nArg3)
{
    sub_00000001435249A0(sub_00000001435277E0(pArg1), &((Object_143521A60*)sub_00000001435277F0(pArg2))->n00, nArg3, &((Object_143521A60_1*)sub_0000000143528860(pArg1))->n00);
}
