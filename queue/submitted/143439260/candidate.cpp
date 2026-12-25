// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143439260;
struct Object_143439260
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
int sub_0000000143439190(void*, int, int);   // 0x0000000143439190
void sub_0000000143439380(void*, int);   // 0x0000000143439380

// 0x0000000143439260
unsigned char sub_0000000143439260(void* pArg1, Object_143439260* pArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < sub_00000001433FEE10(pArg2); ++nLocal2)
    {
        int nLocal3 = sub_0000000143439190(pArg1, ((int*)pArg2->p18)[nLocal2], 0);
        if (nLocal3 >= 0)
        {
            sub_0000000143439380(pArg1, nLocal3);
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
