// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143221F30;
struct Object_143221F30
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};


// 0x0000000143221F30
void sub_0000000143221F30(Object_143221F30* pArg1, void* pArg2)
{
    if (((int*)pArg2)[0] >= 0)
    {
        pArg1->n1F8 = ((int*)pArg2)[0] & 0xFFFF;
    }
}
