// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409212C0;
struct Object_1409212C0
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};


// 0x00000001409212C0
bool sub_00000001409212C0(Object_1409212C0* pArg1)
{
    return !*(volatile int*)&pArg1->n88;
}
