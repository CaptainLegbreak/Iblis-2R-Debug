// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BB740;
struct Object_1403BB740
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void sub_00000001403B9A40(int);   // 0x00000001403B9A40

// 0x00000001403BB740
bool sub_00000001403BB740(Object_1403BB740* pArg1)
{
    int nLocal1 = pArg1->n10;
    if (nLocal1)
    {
        int nLocal2 = nLocal1 / 120;
        sub_00000001403B9A40(nLocal2);
    }
    return false;
}
