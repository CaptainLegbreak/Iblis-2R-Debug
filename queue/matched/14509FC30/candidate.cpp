// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14509FC30;
struct Object_14509FC30
{
    void* _unk0x00[2];
};

void sub_0000000145098370(void*, void*);   // 0x0000000145098370

// 0x000000014509FC30
void* sub_000000014509FC30(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145098370(pArg2, pArg3);
    *(Object_14509FC30*)pArg1 = *(Object_14509FC30*)pArg2;
    return pArg1;
}
