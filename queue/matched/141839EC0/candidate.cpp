// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141839EC0;
struct Object_141839EC0_1;
struct Object_141839EC0
{
    char _unk0x00[0x8C];
    int n8C;                            // 0x8C
};
struct Object_141839EC0_1
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
};

int sub_00000001418AFF20(void*, int);   // 0x00000001418AFF20

// 0x0000000141839EC0
int sub_0000000141839EC0(Object_141839EC0* pArg1, Object_141839EC0_1* pArg2)
{
    if (pArg1->n8C != -1)
    {
        void* pLocal1 = &pArg2->n520;
        return sub_00000001418AFF20(pLocal1, pArg1->n8C);
    }
}
