// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404884E0;
struct Object_1404884E0
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

void sub_0000000141599C20(void*, void*, void*);   // 0x0000000141599C20

// 0x00000001404884E0
void* sub_00000001404884E0(Object_1404884E0* pArg1, void* pArg2)
{
    pArg1->n118 = 0;
    sub_0000000141599C20(pArg1, pArg2, (void*)520);
    return pArg1;
}
