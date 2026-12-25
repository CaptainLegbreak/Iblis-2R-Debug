// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E01ED0;
struct Object_140E01ED0
{
    long long _unk0x00[33794];
};

void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000140E01ED0
void sub_0000000140E01ED0(void* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 32; ++nLocal1)
    {
        sub_000000014378F680(&((Object_140E01ED0*)pArg1)[nLocal1]);
    }
}
