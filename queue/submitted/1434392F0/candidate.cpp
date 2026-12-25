// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143439380;
struct Object_1434392F0;
struct Object_1434392F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
int sub_0000000143439190(void*, int, int);   // 0x0000000143439190
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143439380(Object_143439380*, int);   // 0x0000000143439380

// 0x00000001434392F0
unsigned char sub_00000001434392F0(Object_1434392F0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = sub_00000001433FEE10(pArg1) - 1;
    for (; nLocal2 >= 0; --nLocal2)
    {
        int nLocal3 = sub_0000000143439190(pArg2, ((int*)pArg1->p18)[nLocal2], 0);
        if (nLocal3 < 0)
        {
            sub_0000000143439380((Object_143439380*)pArg1, nLocal2);
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
