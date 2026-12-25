// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406C4840;
struct Object_1406059E0;
#pragma pack(push, 1)
struct Object_1406059E0
{
    char _unk0x00[0x34];
    void* p34;                          // 0x34
    int n3C;                            // 0x3C
};
#pragma pack(pop)

void sub_00000001406C4840(Object_1406C4840*);   // 0x00000001406C4840
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406059E0
int sub_00000001406059E0(Object_1406059E0* pArg1)
{
    if (pArg1->n3C == 1)
    {
        sub_00000001406C4840((Object_1406C4840*)pArg1->p34);
    }
    if (pArg1->p34)
    {
        _wassert(L"!ptInst->hChannel", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 196);
        return 0;
    }
}
