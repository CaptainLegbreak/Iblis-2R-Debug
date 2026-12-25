// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CF050;
struct Object_1441CF050_1;
struct Object_1441CF050_2;
struct Object_1441CF050
{
    int n00;                            // 0x00
};
struct Object_1441CF050_1
{
    int n00;                            // 0x00
};
struct Object_1441CF050_2
{
    int n00;                            // 0x00
};

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0

// 0x00000001441CF050
int sub_00000001441CF050(void* pArg1, Object_1441CF050* pArg2, unsigned int nArg3)
{
    if (!sub_00000001441CECB0(pArg1, pArg2, nArg3))
    {
        return 0;
    }
    pArg2->n00 = ((Object_1441CF050_1*)pArg2)->n00 << 32 - nArg3;
    pArg2->n00 = ((Object_1441CF050_2*)pArg2)->n00 >> 32 - nArg3;
    return 1;
}
