// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143698F60;
struct Object_143698F60_1;
struct Object_143698F60
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
};
struct Object_143698F60_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};


// 0x0000000143698F60
int sub_0000000143698F60(void* pArg1, Object_143698F60* pArg2, void* pArg3)
{
    Object_143698F60_1* pLocal1 = (Object_143698F60_1*)pArg3;
    if (pArg2->n68 == pLocal1->n00)
    {
        pLocal1->p08 = pArg2;
        return 1;
    }
    return 0;
}
