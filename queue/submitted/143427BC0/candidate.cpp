// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427BC0;
struct Object_143427BC0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
int sub_0000000143428540(void*, void*, int, char);   // 0x0000000143428540

// 0x0000000143427BC0
bool sub_0000000143427BC0(void* pArg1, Object_143427BC0* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < sub_00000001433FEE50(pArg2); ++nLocal1)
    {
        if (sub_0000000143428540(pArg1, (void*)((long long*)pArg2->p10)[nLocal1], 0, 0) < 0)
        {
            return false;
        }
    }
    return true;
}
