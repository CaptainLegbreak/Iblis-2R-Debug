// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439849B0;
struct Object_1439849B0_1;
struct Object_1439849B0
{
    char _unk0x00[0x8];
    Object_1439849B0_1* p08;            // 0x08
};
struct Object_1439849B0_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143985A80(void*, void*);   // 0x0000000143985A80
void sub_0000000143992C80(void*, void*);   // 0x0000000143992C80
void* sub_0000000143993570(void*);   // 0x0000000143993570

// 0x00000001439849B0
void sub_00000001439849B0(Object_1439849B0* pArg1, void* pArg2)
{
    sub_0000000143985A80(pArg1->p08, sub_0000000143993570(pArg2));
    sub_0000000143992C80(&pArg1->p08->n00, &pArg2);
}
