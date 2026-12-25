// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143451F40;
struct Object_143451F40
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

extern "C" unsigned long long strlen(const char*);

// 0x0000000143451F40
void* sub_0000000143451F40(Object_143451F40* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = !pArg2 ? 0 : (int)strlen((const char*)pArg2);
    return pArg1;
}
