// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014351BC70(void*);   // 0x000000014351BC70
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct New_14351BD50
{
    New_14351BD50(void*, void*);   // 0x000000014351B400
    char a00[608];
};

// 0x000000014351BD50
void* sub_000000014351BD50(void* pArg1)
{
    void* pLocal2 = sub_000000014351BC70(pArg1);
    if (pLocal2 == (void*)-1)
    {
        return 0;
    }
    return new New_14351BD50(pLocal2, pArg1);
}
