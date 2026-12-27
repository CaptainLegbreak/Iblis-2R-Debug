// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_14351F8F0_1;
struct Object_143500D20;
struct Object_143500D20_1;
struct Object_143500D20
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_143500D20_1
{
    void* _unk0x00[3];
};

void* data(void*);   // 0x0000000140396840
int SFileOpenFileEx(void*, void*, int, void*);   // 0x00000001434ED9E0
// iblis: differs the types here are placeholders, and the code is the same
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct Val_143500D20_0
{
    Val_143500D20_0(Object_140384120_1*);   // 0x0000000140384120
    Val_143500D20_0(const Val_143500D20_0&);   // 0x0000000000000001
    Object_143500D20_1 a00;
};
struct New_143500D20
{
    New_143500D20(void*, Val_143500D20_0, void*);   // 0x000000014351F8F0
    char a00[328];
};

// 0x0000000143500D20
void* sub_0000000143500D20(Object_143500D20* pArg1, void* pArg2)
{
    void* pLocal2 = 0;
    SFileOpenFileEx(pArg1->p88, data(pArg2), 0, &pLocal2);
    if (!pLocal2)
    {
        SFileOpenFileEx(pArg1->p88, data(pArg2), 0x10000, &pLocal2);
    }
    if (!pLocal2)
    {
        return 0;
    }
    return new New_143500D20(pLocal2, Val_143500D20_0((Object_140384120_1*)pArg2), pArg1);
}
