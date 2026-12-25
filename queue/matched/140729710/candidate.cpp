// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_14072A050;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140729FE0(void*, void*);   // 0x0000000140729FE0
void sub_000000014072A050(Object_14072A050*, void*);   // 0x000000014072A050
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0

// 0x0000000140729710
void sub_0000000140729710(void* pArg1)
{
    sub_0000000140729FE0(pArg1, UnitGetControl(sub_0000000140367E00()));
    sub_000000014072A050((Object_14072A050*)pArg1, UnitGetControl(sub_0000000140367E00()));
    OnOpened((D2RLoadingStrc*)pArg1);
}
