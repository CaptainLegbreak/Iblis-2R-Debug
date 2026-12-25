// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141388260;
struct Object_141388260
{
    void* p00;                          // 0x00
};

void* sub_00000001412B1C10(void**, void*);   // 0x00000001412B1C10

// 0x0000000141388260
void* sub_0000000141388260(Object_141388260* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001412B1C10((void**)pArg2, (char*)pArg1->p00 - ((long long)pArg3 << 2));
    return pArg2;
}
