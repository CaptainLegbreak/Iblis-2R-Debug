// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143439620;
struct Object_143439620
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
int sub_0000000143439190(void*, int, int);   // 0x0000000143439190

// 0x0000000143439620
bool sub_0000000143439620(void* pArg1, Object_143439620* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < sub_00000001433FEE10(pArg2); ++nLocal1)
    {
        if (sub_0000000143439190(pArg1, ((int*)pArg2->p18)[nLocal1], 0) >= 0)
        {
            return false;
        }
    }
    return true;
}
