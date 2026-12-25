// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143220E60;
struct Object_143220E60
{
    char _unk0x00[0x1A8];
    int n1A8;                           // 0x1A8
    char _unk0x1AC[0x40];
    int n1EC;                           // 0x1EC
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here

// 0x0000000143220E60
void sub_0000000143220E60(Object_143220E60* pArg1, void* pArg2)
{
    pArg1->n1EC = sub_00000001431FBA20(((int*)pArg2)[0], pArg1->n1A8);
}
