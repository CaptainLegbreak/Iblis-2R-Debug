// The code of 0x00000001416B5C10 with other addresses and constants; the names are placeholders.
struct Object_1415B69A0;
struct Object_140FB2240;
struct Object_140FB2240
{
    char _unk0x00[0x88];
    void* p88;                             // 0x88
};

int sub_00000001415B69A0(Object_1415B69A0*);   // 0x00000001415B69A0

// 0x0000000140FB2240
int sub_0000000140FB2240(Object_140FB2240* pArg1)
{
    return pArg1->p88 ? sub_00000001415B69A0((Object_1415B69A0*)pArg1->p88) : 0;
}
