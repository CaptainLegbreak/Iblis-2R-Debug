// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408740A0;
struct Object_1408740A0_1;
struct Object_1408740A0
{
    void* p00;                          // 0x00
};
struct Object_1408740A0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x00000001408740A0
bool sub_00000001408740A0(void* pArg1, void* pArg2, int nArg3, Object_1408740A0* pArg4)
{
    void* pLocal1 = pArg2;
    pArg4->p00 = ((Object_1408740A0_1*)pLocal1)[nArg3].p08;
    return true;
}
