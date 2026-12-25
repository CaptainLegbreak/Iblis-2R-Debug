// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436810B0;
struct Object_1436810B0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};


// 0x00000001436810B0
void* sub_00000001436810B0(Object_1436810B0* pArg1)
{
    void* pLocal1 = pArg1->p78;
    if ((long long)pLocal1 <= 0)
    {
        return pLocal1;
    }
    pLocal1 = (void*)((long long)((char*)pLocal1 - 1) / 3 * 4 + 4);
    return (short*)pLocal1 + ((long long)((char*)pLocal1 - 1) / 76);
}
