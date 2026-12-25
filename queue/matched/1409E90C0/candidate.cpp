// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E90C0;
struct Object_1409E90C0_1;
struct Object_1409E90C0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1409E90C0
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    Object_1409E90C0_1 aC8[1];
};


// 0x00000001409E90C0
int sub_00000001409E90C0(void* pArg1)
{
    Object_1409E90C0* pLocal1 = (Object_1409E90C0*)pArg1;
    if (pLocal1->n34)
    {
        return pLocal1->aC8[pLocal1->n34 - 1].n00;
    }
    else
    {
        return 0;
    }
}
