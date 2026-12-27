// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F55D0;
struct Object_1434F55D0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0

// 0x00000001434F55D0
int sub_00000001434F55D0()
{
    void* pLocal1;
    sub_00000001434FB670(&pLocal1);
    int nLocal2 = ((Object_1434F55D0*)sub_00000001434FBCE0(&pLocal1))->n20;
    sub_00000001434FBB50(&pLocal1);
    int nLocal3 = 0;
    if (nLocal2 & 1)
    {
        nLocal3 |= 1;
    }
    if (nLocal2 & 2)
    {
        nLocal3 |= 2;
    }
    return nLocal3;
}
