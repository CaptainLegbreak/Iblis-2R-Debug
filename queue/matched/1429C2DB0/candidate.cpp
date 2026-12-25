// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C2DB0;
struct Object_1429C2DB0
{
    void* _unk0x00[2];
};

void sub_00000001429C68C0(void*);   // 0x00000001429C68C0

// 0x00000001429C2DB0
void sub_00000001429C2DB0(void* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        sub_00000001429C68C0(&((Object_1429C2DB0*)pArg1)[nLocal1]);
    }
}
