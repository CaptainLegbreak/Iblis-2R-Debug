// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141825080;
struct Object_1418110A0;
struct Object_1418110A0
{
    char _unk0x00[0x6B8];
    unsigned char n6B8;                 // 0x6B8
};

struct Object_14182F3F0
{
    void sub_000000014182F3F0(int);   // 0x000000014182F3F0
    void* _unk0x00[1];
};
void* sub_0000000141825080(Object_141825080*, int);   // 0x0000000141825080
void sub_00000001418A2850(void*, void*);   // 0x00000001418A2850

// 0x00000001418110A0
void sub_00000001418110A0(Object_1418110A0* pArg1, int nArg2)
{
    if (nArg2 == -1)
    {
        return;
    }
    void* pLocal1 = &pArg1->n6B8;
    void* pLocal2 = sub_0000000141825080((Object_141825080*)pLocal1, nArg2);
    sub_00000001418A2850(pLocal2, pArg1);
    void* pLocal3 = &pArg1->n6B8;
    ((Object_14182F3F0*)pLocal3)->sub_000000014182F3F0(nArg2);
}
