// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141388180;
struct Object_141388180;
struct Object_141388180
{
    void* _unk0x00[2];
};

void sub_00000001413A2D90(void*, void*);   // 0x00000001413A2D90

// 0x0000000141388180
void* sub_0000000141388180(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141388180 tLocal1;
    tLocal1 = *(Object_141388180*)pArg1;
    sub_00000001413A2D90(&tLocal1, pArg3);
    *(Object_141388180*)pArg2 = tLocal1;
    return pArg2;
}
