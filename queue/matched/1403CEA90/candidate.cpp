// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DBE10;
struct Object_1403CEA90;
struct Object_1403CEA90
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void sub_00000001403C8650(Object_1403DBE10*, long long);   // 0x00000001403C8650

// 0x00000001403CEA90
void sub_00000001403CEA90(Object_1403CEA90* pArg1, long long nArg2)
{
    if (nArg2 > (long long)((char*)pArg1->p20 - (char*)pArg1->p18))
    {
        sub_00000001403C8650((Object_1403DBE10*)pArg1, nArg2);
    }
}
