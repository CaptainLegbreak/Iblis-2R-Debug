// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A3620;
struct Object_1433A0B40;
struct Object_1433A0B40
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
    int n70;                            // 0x70
};

void sub_00000001433A3620(Object_1433A3620*, long long);   // 0x00000001433A3620

// 0x00000001433A0B40
void sub_00000001433A0B40(Object_1433A0B40* pArg1, int nArg2, void* pArg3)
{
    pArg1->p68 = pArg3;
    pArg1->n70 = nArg2;
    sub_00000001433A3620((Object_1433A3620*)pArg1, -1);
}
