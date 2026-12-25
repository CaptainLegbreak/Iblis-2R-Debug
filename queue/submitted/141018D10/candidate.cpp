// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101ECB0;
struct Object_14101ECB0_1;
struct Object_141018D10;
struct Object_141018D10
{
    void* _unk0x00[2];
};

void* sub_0000000141018A70(void*);   // 0x0000000141018A70
void* sub_000000014101ECB0(Object_14101ECB0*, Object_14101ECB0_1*);   // 0x000000014101ECB0
bool sub_000000014101EF60(void*, void*);   // 0x000000014101EF60
void* sub_000000014101F910(void*);   // 0x000000014101F910
void* sub_000000014101FB40(void*);   // 0x000000014101FB40

// 0x0000000141018D10
void* sub_0000000141018D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    while (sub_000000014101EF60(pArg2, pArg3))
    {
        void* pLocal1 = sub_0000000141018A70(sub_000000014101F910(sub_000000014101FB40(pArg3)));
        sub_000000014101ECB0((Object_14101ECB0*)sub_000000014101F910(sub_000000014101FB40(pArg4)), (Object_14101ECB0_1*)pLocal1);
    }
    *(Object_141018D10*)pArg1 = *(Object_141018D10*)pArg4;
    return pArg1;
}
