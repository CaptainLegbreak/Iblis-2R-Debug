// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D8FA10;
struct UNIT;
struct Object_140D91D60;
struct Object_140D91D60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};

void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
int sub_0000000140D8FA10(Object_140D8FA10*);   // 0x0000000140D8FA10

// 0x0000000140D91D60
void sub_0000000140D91D60(Object_140D91D60* pArg1)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000140D8FA10((Object_140D8FA10*)pArg1->p20);
    void* pLocal2 = pArg1->p08;
    UnitSetObjectInteractType((UNIT*)pLocal2, nLocal1);
}
