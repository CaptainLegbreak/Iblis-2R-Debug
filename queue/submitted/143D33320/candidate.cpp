// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D2A400;
struct Object_143D33320;
struct Object_143D33320
{
    void* p00;                          // 0x00
};

int sub_0000000143D2A400(Object_143D2A400*, void**, void*);   // 0x0000000143D2A400

// 0x0000000143D33320
int sub_0000000143D33320(Object_143D33320* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    return sub_0000000143D2A400((Object_143D2A400*)pLocal1, &pArg2, pArg3);
}
