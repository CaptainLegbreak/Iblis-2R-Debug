// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141619F90;
struct Object_141619F90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
};

void* Array_14107D940(void*);   // 0x0000000140335450
void* sub_0000000140339760(void*);   // 0x0000000140339760

// 0x0000000141619F90
void* sub_0000000141619F90(Object_141619F90* pArg1)
{
    Array_14107D940(&pArg1->n00);
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    sub_0000000140339760(&pArg1->n28);
    return pArg1;
}
