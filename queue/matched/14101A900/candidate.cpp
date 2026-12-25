// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101A900;
struct Object_14101A900
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

void* sub_0000000141018AD0(void*);   // 0x0000000141018AD0
void sub_000000014101A950(void*, void*);   // 0x000000014101A950
int sub_000000014373D050();   // 0x000000014373D050

// 0x000000014101A900
void* sub_000000014101A900(Object_14101A900* pArg1, void* pArg2)
{
    sub_000000014101A950(pArg1, sub_0000000141018AD0(pArg2));
    pArg1->n20 = sub_000000014373D050();
    return pArg1;
}
