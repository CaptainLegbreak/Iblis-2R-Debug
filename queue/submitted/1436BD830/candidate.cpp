// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436BD830;
struct Object_1436BD830
{
    int _unk0x00[9];
};

void* sub_00000001436BD7B0(void*);   // 0x00000001436BD7B0

// 0x00000001436BD830
int sub_00000001436BD830(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001436BD7B0(&pArg1);
    if (pLocal1)
    {
        *(Object_1436BD830*)pArg2 = *(Object_1436BD830*)pLocal1;
    }
    if (!pLocal1)
    {
        return 43;
    }
    return 0;
}
