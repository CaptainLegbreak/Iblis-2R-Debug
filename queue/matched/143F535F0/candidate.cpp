// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001415FBD30_Object;
struct Object_143F535F0;
struct Object_143F535F0
{
    char _unk0x00[0x7E8];
    int n7E8;                           // 0x7E8
    int n7EC;                           // 0x7EC
    int n7F0;                           // 0x7F0
    char _unk0x7F4[0x394];
    int nB88;                           // 0xB88
    char _unk0xB8C[0x2C];
    int nBB8;                           // 0xBB8
    int nBBC;                           // 0xBBC
    int nBC0;                           // 0xBC0
};

void sub_00000001415D9E10(sub_00000001415FBD30_Object*);   // 0x00000001415D9E10
void sub_0000000143F541F0(void*, int);   // 0x0000000143F541F0

// 0x0000000143F535F0
void sub_0000000143F535F0(Object_143F535F0* pArg1)
{
    pArg1->nBB8 = pArg1->n7E8;
    pArg1->nBBC = pArg1->n7EC;
    pArg1->nBC0 = pArg1->n7F0;
    if (pArg1->nB88 >= 0 && pArg1->nB88 < 8)
    {
        sub_0000000143F541F0(pArg1, pArg1->nB88);
    }
    else
    {
        sub_0000000143F541F0(pArg1, 0);
    }
    sub_00000001415D9E10((sub_00000001415FBD30_Object*)pArg1);
}
