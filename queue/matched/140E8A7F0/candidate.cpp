// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ObjectParamStrc;
struct D2ObjectParamStrc
{
    char _unk0x00[0x18];
    void* pSeed;                        // 0x18
};

int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* OBJMODE_DropFromChestTCWithQuality(void*, int);   // 0x0000000140E81E00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E8A7F0
void* sub_0000000140E8A7F0(D2ObjectParamStrc* pArg1)
{
    return (unsigned int)sub_0000000140A3ED60(pArg1->pSeed, 100) <= 20 ? OBJMODE_DropFromChestTCWithQuality(pArg1, 0) : 0;
}
