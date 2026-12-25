// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C2D760;
struct Object_140C2D760_1;
struct Object_140C2D760
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140C2D760_1
{
    void* _unk0x00[4];
};

void sub_0000000140C2E900(void*, void*);   // 0x0000000140C2E900

// 0x0000000140C2D760
void* sub_0000000140C2D760(void* pArg1, Object_140C2D760* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140C2D760*)(&pArg2->n0C))
    {
        sub_0000000140C2E900(pArg4, pArg2);
    }
    *(Object_140C2D760_1*)pArg1 = *(Object_140C2D760_1*)pArg4;
    return pArg1;
}
