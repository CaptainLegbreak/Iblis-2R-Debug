// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141689270_1;
struct Object_143F20D00;
struct Object_143F21F90;
struct Object_143F21F90
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x207];
    void* p320;                         // 0x320
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void sub_0000000141688C40(Object_141689270_1*, int);   // 0x0000000141688C40
void sub_0000000143F20D00(Object_143F20D00*);   // 0x0000000143F20D00
bool sub_0000000143F23820(void*, void*);   // 0x0000000143F23820

// 0x0000000143F21F90
void sub_0000000143F21F90(Object_143F21F90* pArg1, int nArg2)
{
    if (sub_0000000140336790())
    {
        int nLocal1 = 1;
        if (sub_0000000143F23820(&pArg1->n118, &nLocal1) && !nArg2 && pArg1->p320)
        {
            sub_00000001416872D0(pArg1, 0, 0, 2);
            sub_0000000143F20D00((Object_143F20D00*)pArg1->p320);
            return;
        }
    }
    sub_0000000141688C40((Object_141689270_1*)pArg1, nArg2);
}
