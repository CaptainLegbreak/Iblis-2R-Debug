// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404F8420;
#pragma pack(push, 1)
struct Object_1404F8420
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
};
#pragma pack(pop)

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036AD50(int);   // 0x000000014036AD50
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404A0B50(void*, int);   // 0x00000001404A0B50

// 0x00000001404F8420
void Handle_SCMD_ECHOCLOOP(void* pArg1)
{
    Object_1404F8420* pLocal1 = (Object_1404F8420*)pArg1;
    int nLocal2 = pLocal1->n01;
    sub_000000014036AD50(nLocal2);
    void* pLocal3 = UnitGetControl(sub_0000000140367E00());
    if (pLocal3)
    {
        sub_00000001404A0B50(pLocal3, nLocal2);
    }
}
