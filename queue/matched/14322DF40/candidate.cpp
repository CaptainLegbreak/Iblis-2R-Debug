// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14322DF40;
struct Object_14322DF40
{
    char _unk0x00[0x5C0];
    unsigned int n5C0;                  // 0x5C0
    char _unk0x5C4[0x4];
    void* p5C8;                         // 0x5C8
};


// 0x000000014322DF40
void* sub_000000014322DF40(Object_14322DF40* pArg1, unsigned int nArg2)
{
    return nArg2 < pArg1->n5C0 ? (void*)((long long*)pArg1->p5C8)[nArg2] : 0;
}
