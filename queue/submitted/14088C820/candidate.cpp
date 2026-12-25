// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Obj_1412CCEB0;
struct Object_140888CA0_1;

long long sub_0000000140888BE0(Obj_1412CCEB0*);   // 0x0000000140888BE0
unsigned long long sub_0000000140888CA0(Object_140888CA0_1*);   // 0x0000000140888CA0
int sub_000000014088AEB0();   // 0x000000014088AEB0
bool sub_000000014088AF40(void*, void*);   // 0x000000014088AF40
int sub_000000014088BF90(void*);   // 0x000000014088BF90
int sub_000000014088C790(void*);   // 0x000000014088C790
int sub_000000014088C920(void*);   // 0x000000014088C920

// 0x000000014088C820
int sub_000000014088C820(void* pArg1)
{
    int nLocal1;
    if (sub_0000000140888BE0((Obj_1412CCEB0*)pArg1) > 1)
    {
        nLocal1 = sub_000000014088C920((void*)sub_0000000140888CA0((Object_140888CA0_1*)pArg1));
    }
    else
    {
        int nLocal2 = sub_000000014088BF90(pArg1);
        int nLocal3 = sub_000000014088AEB0();
        nLocal1 = sub_000000014088AF40(&nLocal3, &nLocal2) ? sub_000000014088AEB0() : sub_000000014088C790(pArg1);
    }
    return nLocal1;
}
