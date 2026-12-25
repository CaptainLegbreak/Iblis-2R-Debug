// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14128B1A0;
struct Object_14121BF90;
struct Object_14121BF90
{
    int _unk0x00[33];
};

void* sub_000000014128B1A0(Object_14128B1A0*);   // 0x000000014128B1A0

// 0x000000014121BF90
void* sub_000000014121BF90(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014128B1A0((Object_14128B1A0*)pArg1);
    *(Object_14121BF90*)pArg2 = *(Object_14121BF90*)pLocal1;
    return pArg2;
}
