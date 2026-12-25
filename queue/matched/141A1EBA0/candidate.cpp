// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A1EBA0;
struct Object_141A1EBA0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};


// 0x0000000141A1EBA0
void* sub_0000000141A1EBA0(Object_141A1EBA0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = (void*)((long long)((char*)pArg1->p30 - (char*)pArg1->p28) >> 3);
    if (nArg2 >= (unsigned int)(*(int*)((char*)&pLocal1 + 0)))
    {
        return 0;
    }
    return (void*)((long long*)pArg1->p28)[nArg2];
}
