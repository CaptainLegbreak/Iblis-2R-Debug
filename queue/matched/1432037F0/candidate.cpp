// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432037F0;
struct Object_1432037F0
{
    void* p00;                          // 0x00
};

int sub_0000000143203840(void*, int, int, void*);   // 0x0000000143203840

// 0x00000001432037F0
int sub_00000001432037F0(Object_1432037F0* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (!pArg1)
    {
        return 33;
    }
    return sub_0000000143203840(pArg1->p00, nArg2, nArg3, pArg4);
}
