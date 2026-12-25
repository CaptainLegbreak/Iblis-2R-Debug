// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143364400;
struct Object_143364400_1;
struct Object_143364400;
struct Object_143364400
{
    void* _unk0x00[3];
};
struct Object_143364400_1
{
    void* p00;                          // 0x00
    void* a08[4];
};

struct Object_14336F300
{
    int sub_000000014336F300(void*);   // 0x000000014336F300
    void* _unk0x00[1];
};
void* sub_0000000143378C20(void*, void*, void*, void*);   // 0x0000000143378C20

// 0x0000000143364400
int sub_0000000143364400(void* pArg1, void* pArg2, int nArg3)
{
    Object_143364400 tLocal2;
    Object_143364400_1 tLocal1;
    tLocal2 = *(Object_143364400*)sub_0000000143378C20(&tLocal1.a08, pArg1, &pArg2, &nArg3);
    return ((Object_14336F300*)pArg1)->sub_000000014336F300(&tLocal2);
}
