// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143655550;
struct Object_143655550_1;
struct Object_143655550_1;
struct Object_143655550
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
};
struct Object_143655550_1
{
    void* _unk0x00[2];
};

void sub_00000001436555C0(void*, void*, void*);   // 0x00000001436555C0

// 0x0000000143655550
void sub_0000000143655550(void* pArg1, void* pArg2, int nArg3, Object_143655550* pArg4)
{
    pArg4->n40 = nArg3;
    Object_143655550_1 tLocal1;
    tLocal1 = *(Object_143655550_1*)pArg2;
    sub_00000001436555C0(pArg1, &tLocal1, pArg4);
    pArg4->n38 = nArg3;
}
