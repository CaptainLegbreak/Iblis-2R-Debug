// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141431770;
struct Object_141431770_1;
struct Object_141431770
{
    void* p00;                          // 0x00
};
struct Object_141431770_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_00000001414340C0(void*, void*);   // 0x00000001414340C0
int sub_0000000141435D20(void*);   // 0x0000000141435D20

// 0x0000000141431770
void* sub_0000000141431770(Object_141431770_1* pArg1, int nArg2)
{
    if (nArg2 < sub_0000000141435D20(&pArg1->n20))
    {
        void* pLocal1 = &pArg1->n20;
        return ((Object_141431770*)sub_00000001414340C0(pLocal1, (void*)(long long)nArg2))->p00;
    }
    return 0;
}
