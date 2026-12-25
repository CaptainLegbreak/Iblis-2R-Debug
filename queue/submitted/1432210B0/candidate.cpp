// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321DEE0;
struct Object_14321E1E0;
struct Object_1432210B0;
struct Object_1432210B0
{
    char _unk0x00[0x1DC];
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x140];
    void* p320;                         // 0x320
};

int sub_000000014321DEE0(Object_14321DEE0*, int, int);   // 0x000000014321DEE0
void sub_000000014321E1E0(Object_14321E1E0*, short, int);   // 0x000000014321E1E0

// 0x00000001432210B0
void sub_00000001432210B0(Object_1432210B0* pArg1, void* pArg2)
{
    sub_000000014321E1E0((Object_14321E1E0*)pArg1, 0x4000, ((int*)pArg2)[0]);
    pArg1->n1DC = 6;
    pArg1->p320 = (void*)sub_000000014321DEE0;
}
