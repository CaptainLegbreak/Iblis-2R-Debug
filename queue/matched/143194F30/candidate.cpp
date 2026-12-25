// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14316FF30;
struct Object_14316FF30_1;
struct Object_143194F30;
struct Object_143194F30_1;
struct Object_143194F30
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143194F30_1
{
    long long _unk0x00[2];
};

void* sub_000000014316FF30(Object_14316FF30_1*, Object_14316FF30*);   // 0x000000014316FF30
bool sub_000000014317C3C0(void*);   // 0x000000014317C3C0

// 0x0000000143194F30
void* sub_0000000143194F30(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6)
{
    Object_143194F30 tLocal1 = {};
    if (sub_000000014317C3C0(pArg1))
    {
        tLocal1.n08 = nArg5;
        tLocal1.n0C = nArg6;
        tLocal1.p00 = (char*)sub_000000014316FF30((Object_14316FF30_1*)pArg1, (Object_14316FF30*)pArg3) + nArg4;
    }
    *(Object_143194F30_1*)pArg2 = *(Object_143194F30_1*)(&tLocal1);
    return pArg2;
}
