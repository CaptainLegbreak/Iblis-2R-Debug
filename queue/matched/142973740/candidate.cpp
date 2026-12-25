// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142973740;
struct Object_142973740
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x0000000142973740
float sub_0000000142973740(void* pArg1, int nArg2)
{
    Object_142973740* pLocal2 = (Object_142973740*)pArg1;
    float fLocal1 = *(float*)((char*)pLocal2->p00 + (long long)nArg2 * (long long)pLocal2->n08);
    return fLocal1;
}
