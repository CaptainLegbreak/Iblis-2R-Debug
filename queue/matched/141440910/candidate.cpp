// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414409F0;
struct Object_141440910;
struct Object_141440910
{
    void* _unk0x00[2];
};

void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001414409F0(Object_1414409F0*, void*);   // 0x00000001414409F0
void* sub_000000014144D070(void*, int);   // 0x000000014144D070

// 0x0000000141440910
void sub_0000000141440910(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014144D070(pArg1, nArg2);
    Object_141440910 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_00000001414409F0((Object_1414409F0*)pLocal1, sub_000000014108FAF0(pLocal2, pArg4));
    sub_0000000141035170(pArg4);
}
