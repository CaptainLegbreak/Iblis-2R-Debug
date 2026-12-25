// The code of 0x000000014121BF90 with other addresses and constants; the names are placeholders.
struct Object_14128B980;
struct Object_14121BFE0;
struct Object_14121BFE0
{
    int _unk0x00[3];
};

void* sub_000000014128B980(Object_14128B980*);   // 0x000000014128B980

// 0x000000014121BFE0
void* sub_000000014121BFE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014128B980((Object_14128B980*)pArg1);
    *(Object_14121BFE0*)pArg2 = *(Object_14121BFE0*)pLocal1;
    return pArg2;
}
