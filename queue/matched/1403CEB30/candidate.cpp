// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C88B0;
struct Object_1403CEB30;
struct Object_1403CEB30
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void sub_00000001403C88B0(Object_1403C88B0*, long long);   // 0x00000001403C88B0

// 0x00000001403CEB30
void sub_00000001403CEB30(Object_1403CEB30* pArg1, long long nArg2)
{
    if (nArg2 << 2 > (long long)((char*)pArg1->p20 - (char*)pArg1->p18))
    {
        sub_00000001403C88B0((Object_1403C88B0*)pArg1, nArg2);
    }
}
