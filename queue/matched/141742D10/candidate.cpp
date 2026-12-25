// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141742D10;
struct Object_141742D10
{
    long long _unk0x00[2];
};

void* sub_00000001417731E0(void*);   // 0x00000001417731E0

// 0x0000000141742D10
void* sub_0000000141742D10(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001417731E0(pArg1);
    *(Object_141742D10*)pArg2 = *(Object_141742D10*)pLocal1;
    return pArg2;
}
