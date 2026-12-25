// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14053F750;
struct Object_14053F750
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

int sub_00000001405F4E80(void*, void*);   // 0x00000001405F4E80

// 0x000000014053F750
int sub_000000014053F750(void* pArg1, Object_14053F750* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    if (pArg2->n1C <= 0)
    {
        pArg2->n1C = sub_00000001405F4E80(pArg1, pArg2);
    }
    return pArg2->n1C > 0;
}
