// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142BE90A0;
struct Object_142BE90A0
{
    long long _unk0x00[2];
};

void* sub_00000001414BEEC0(void*, void*);   // 0x00000001414BEEC0
void* sub_000000014238D630(void*);   // 0x000000014238D630

// 0x0000000142BE90A0
void sub_0000000142BE90A0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1;
    sub_00000001414BEEC0(&nLocal1, pArg3);
    ((void (*)(void*))pArg2)(sub_000000014238D630(&((Object_142BE90A0*)pArg1)[0]));
}
