// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B2260;
struct Object_1443B2160;
struct Object_1443B2160
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
};

void sub_00000001443B2260(Object_1443B2260*, int);   // 0x00000001443B2260

// 0x00000001443B2160
void sub_00000001443B2160(Object_1443B2160* pArg1)
{
    int nLocal1 = pArg1->n64 > 96 ? 96 : pArg1->n64;
    sub_00000001443B2260((Object_1443B2260*)pArg1, nLocal1);
}
