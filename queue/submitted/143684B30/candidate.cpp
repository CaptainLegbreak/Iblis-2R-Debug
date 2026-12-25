// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A8AA0;
struct Object_143684B30;
struct Object_143684B30
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
void sub_00000001436A8AA0(Object_1436A8AA0*, void*);   // 0x00000001436A8AA0

// 0x0000000143684B30
void sub_0000000143684B30(Object_143684B30* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    sub_00000001436A8AA0((Object_1436A8AA0*)(&pArg1->n10), 0);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1);
}
