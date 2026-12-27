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
void* GetPathLeaf(void* path)
{
    void* leaf = path;
    Object_1438269F0* sep = (Object_1438269F0*)wcsrchr((const wchar_t*)leaf, 47);
    if (sep)
    {
        leaf = &sep->n02;
    }
    sep = (Object_1438269F0*)wcsrchr((const wchar_t*)leaf, 92);
    if (sep)
    {
        leaf = &sep->n02;
    }
    sep = (Object_1438269F0*)wcsrchr((const wchar_t*)leaf, 58);
    if (sep)
    {
        leaf = &sep->n02;
    }
    return leaf;
}
}}
