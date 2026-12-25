// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383D1D0;
struct Object_14383D1D0
{
    void* p00;                          // 0x00
};

void sub_000000014383C620(void*, void*);   // 0x000000014383C620
void* sub_000000014383D040(void*);   // 0x000000014383D040
bool sub_000000014383DC60(void*, void*);   // 0x000000014383DC60
void* sub_000000014383DEC0(void*);   // 0x000000014383DEC0

// 0x000000014383D1D0
unsigned long long sub_000000014383D1D0(void* pArg1, void* pArg2)
{
    sub_000000014383C620(&pArg1, &pArg2);
    void* pLocal2 = ((Object_14383D1D0*)sub_000000014383D040(&pArg1))->p00;
    void* pLocal3 = ((Object_14383D1D0*)sub_000000014383D040(&pArg2))->p00;
    unsigned long long nLocal1 = 0;
    for (; sub_000000014383DC60(&pLocal2, &pLocal3); sub_000000014383DEC0(&pLocal2))
    {
        ++nLocal1;
    }
    return nLocal1;
}
