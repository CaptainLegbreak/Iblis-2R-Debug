// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct OpenRequest_140AAE910;

void* sub_000000014351B230(OpenRequest_140AAE910 const*);   // 0x000000014351B230
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct New_14351BDD0
{
    New_14351BDD0(void*, void*);   // 0x000000014351AE90
    char a00[40];
};

// 0x000000014351BDD0
void* sub_000000014351BDD0(void* pArg1)
{
    void* pLocal2 = sub_000000014351B230((OpenRequest_140AAE910 const*)pArg1);
    if (pLocal2 == (void*)-1)
    {
        return 0;
    }
    return new New_14351BDD0(pLocal2, pArg1);
}
