// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EC8270;
struct Object_143EC8270
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x0000000143EC8270
bool sub_0000000143EC8270(Object_143EC8270* pArg1, unsigned int nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)((double)(unsigned long long)pArg1->p10 * 1e-06);
    return nLocal1 <= (unsigned long long)nArg2;
}
