// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404AA130;
struct Object_1404AA130
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

void sub_0000000141599C20(void*, void*, void*);   // 0x0000000141599C20

// 0x00000001404AA130
void* sub_00000001404AA130(Object_1404AA130* pArg1, void* pArg2)
{
    pArg1->n118 = 0;
    sub_0000000141599C20(pArg1, pArg2, (void*)1);
    return pArg1;
}
