// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C9E70;
struct Object_1436C9E70
{
    char _unk0x00[0x1B8];
    void* p1B8;                         // 0x1B8
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here

// 0x00000001436C9E70
int sub_00000001436C9E70(Object_1436C9E70* pArg1, int nArg2, unsigned char nArg3)
{
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p1B8);
        pArg1->p1B8 = 0;
    } while (false);
    return nArg2;
}
