// 0x0000000141BF89D0  sets the flag at +0x164, then runs four steps on the same object
// D2R-only (unidentified class).

struct D2Owner140A79840Strc
{
    char _unk0x000[0x164];
    bool bFlag164;                                     // +0x164
};

void sub_0000000141BC7850(D2Owner140A79840Strc* pOwner);   // 0x0000000141BC7850
void sub_0000000141BF7D40(D2Owner140A79840Strc* pOwner);   // 0x0000000141BF7D40
void sub_0000000141BF7E20(D2Owner140A79840Strc* pOwner);   // 0x0000000141BF7E20
void sub_0000000141BC77B0(D2Owner140A79840Strc* pOwner);   // 0x0000000141BC77B0

// 0x0000000141BF89D0
void sub_0000000141BF89D0(D2Owner140A79840Strc* pOwner)
{
    pOwner->bFlag164 = true;
    sub_0000000141BC7850(pOwner);
    sub_0000000141BF7D40(pOwner);
    sub_0000000141BF7E20(pOwner);
    sub_0000000141BC77B0(pOwner);
}
