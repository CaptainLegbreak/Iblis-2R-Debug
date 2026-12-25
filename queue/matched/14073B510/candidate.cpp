// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073B510;
struct Object_14073B510
{
    void* _unk0x00[2];
};

void sub_000000014073AC90(void*, float, float, float, float);   // 0x000000014073AC90
void sub_000000014073B450(void*, void*, void*);   // 0x000000014073B450

// 0x000000014073B510
void* sub_000000014073B510(void* pArg1, void* pArg2, float fArg3)
{
    Object_14073B510 tLocal1;
    sub_000000014073AC90(&tLocal1, fArg3, fArg3, fArg3, fArg3);
    sub_000000014073B450(pArg1, pArg2, &tLocal1);
    return pArg1;
}
