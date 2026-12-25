// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438269F0;
struct Object_1438269F0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

extern "C" wchar_t* wcsrchr(const wchar_t*, wchar_t);

namespace crashy { namespace internal {
// 0x00000001438269F0
void* GetPathLeaf(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_1438269F0* pLocal2 = (Object_1438269F0*)wcsrchr((const wchar_t*)pLocal1, 47);
    if (pLocal2)
    {
        pLocal1 = &pLocal2->n02;
    }
    pLocal2 = (Object_1438269F0*)wcsrchr((const wchar_t*)pLocal1, 92);
    if (pLocal2)
    {
        pLocal1 = &pLocal2->n02;
    }
    pLocal2 = (Object_1438269F0*)wcsrchr((const wchar_t*)pLocal1, 58);
    if (pLocal2)
    {
        pLocal1 = &pLocal2->n02;
    }
    return pLocal1;
}
}}
