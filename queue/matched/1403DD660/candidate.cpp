// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DD660;
struct Object_1403DD660;
struct Object_1403DD660
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};


// 0x00000001403DD660
void* sub_00000001403DD660(void* pArg1, void* pArg2)
{
    Object_1403DD660 tLocal1;
    tLocal1 = *(Object_1403DD660*)pArg1;
    while (!((long long)tLocal1.p00 & 0x20000000000000LL))
    {
        tLocal1.p00 = (void*)((long long)tLocal1.p00 << 1);
        --tLocal1.n08;
    }
    tLocal1.p00 = (void*)((long long)tLocal1.p00 << 10);
    tLocal1.n08 -= 10;
    *(Object_1403DD660*)pArg2 = tLocal1;
    return pArg2;
}
