// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143184D40;
struct Object_143184D40_1;
struct Object_143184D40
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};
struct Object_143184D40_1
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143053870(void*);   // 0x0000000143053870
void sub_0000000143186020(void*, void*);   // 0x0000000143186020

// 0x0000000143184D40
void* sub_0000000143184D40(Object_143184D40_1* pArg1, void* pArg2, Object_143184D40* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_143184D40*)(&pArg3->n130), pArg1 = (Object_143184D40_1*)(&pArg1->n130))
    {
        void* pLocal1 = sub_0000000140335550((void*)304, sub_0000000143053870(pArg3));
        sub_0000000143186020(pLocal1, pArg1);
    }
    return pArg3;
}
