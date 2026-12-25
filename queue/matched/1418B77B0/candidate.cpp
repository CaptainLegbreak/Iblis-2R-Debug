// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CBA90;
struct Object_1418CBA90_1;
struct Object_1418B77B0;
struct Object_1418B77B0
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    void* p38;                          // 0x38
};

void sub_00000001418CBA90(Object_1418CBA90_1*, Object_1418CBA90*, int, unsigned char);   // 0x00000001418CBA90

// 0x00000001418B77B0
void sub_00000001418B77B0(Object_1418B77B0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    sub_00000001418CBA90((Object_1418CBA90_1*)pLocal1, (Object_1418CBA90*)pArg1->p38, (int)((long long)pArg1->n34 * 32), 1);
    pArg1->p38 = 0;
}
