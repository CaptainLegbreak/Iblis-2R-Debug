// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B2DB30;
struct Object_144B2DB30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000144B2D2D0();   // 0x0000000144B2D2D0

// 0x0000000144B2DB30
void* sub_0000000144B2DB30(Object_144B2DB30* pArg1)
{
    return pArg1->p08 ? pArg1->p08 : sub_0000000144B2D2D0();
}
