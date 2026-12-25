// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439B4BC0;
struct Object_1439B4BC0
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};

void sub_000000014392B740(void*, int, void*, void*, void*, int, int, double, unsigned char, unsigned char);   // 0x000000014392B740

// 0x00000001439B4BC0
void* sub_00000001439B4BC0(Object_1439B4BC0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, int nArg8, double fArg9, unsigned char nArg10, unsigned char nArg11)
{
    sub_000000014392B740(pArg1, nArg2, pArg3, pArg4, pArg5, nArg7, nArg8, fArg9, nArg10, nArg11);
    pArg1->n38 = nArg6;
    return pArg1;
}
