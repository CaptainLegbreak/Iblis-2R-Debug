// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432302B0;
struct Object_1432302B0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x00000001432302B0
int sub_00000001432302B0(Object_1432302B0* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    if (nArg2 < 256)
    {
        nLocal1 = ((unsigned short*)pArg1->p18)[nArg2];
    }
    return nLocal1;
}
