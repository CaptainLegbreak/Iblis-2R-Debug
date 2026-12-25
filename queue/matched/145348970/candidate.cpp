// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145348970;
struct Object_145348970
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    int n30;                            // 0x30
};

unsigned short sub_00000001453545B0(void*);   // 0x00000001453545B0

// 0x0000000145348970
int sub_0000000145348970(Object_145348970* pArg1)
{
    if (pArg1 && pArg1->p08 && pArg1->n30 >= 0)
    {
        return pArg1->n30 - sub_00000001453545B0(pArg1->p08);
    }
    else
    {
        return -1;
    }
}
