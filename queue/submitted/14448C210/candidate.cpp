// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14448C210;
struct Object_14448C210_1;
struct Object_14448C210
{
    char _unk0x00[0x24EC0];
    void* p24EC0;                       // 0x24EC0
    unsigned long long n24EC8;          // 0x24EC8
};
struct Object_14448C210_1
{
    void* _unk0x00[18];
};


// 0x000000014448C210
int sub_000000014448C210(Object_14448C210* pArg1, void* pArg2)
{
    if (pArg1->p24EC0 >= (void*)pArg1->n24EC8)
    {
        return -1;
    }
    *(Object_14448C210_1*)pArg2 = *(Object_14448C210_1*)pArg1->p24EC0;
    return 1;
}
