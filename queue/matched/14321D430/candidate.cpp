// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct TT_ExecContextRec_14099A6F0;
struct Object_14321D430;
struct Object_14321D430
{
    char _unk0x00[0x228];
    void* p228;                         // 0x228
};

long FT_DivFix(long, long);   // 0x00000001431FBA80
long sub_000000014321D240(TT_ExecContextRec_14099A6F0*);   // 0x000000014321D240

// 0x000000014321D430
void sub_000000014321D430(Object_14321D430* pArg1, unsigned int nArg2, int nArg3)
{
    ((int*)pArg1->p228)[nArg2] = FT_DivFix(nArg3, sub_000000014321D240((TT_ExecContextRec_14099A6F0*)pArg1));
}
