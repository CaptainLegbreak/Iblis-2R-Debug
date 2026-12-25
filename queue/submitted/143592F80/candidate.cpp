// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143592F80;
struct Object_143592F80
{
    void* _unk0x00[3];
};

struct Object_143592FF0
{
    void sub_0000000143592FF0(unsigned char, void*, unsigned int);   // 0x0000000143592FF0
    void* _unk0x00[1];
};
void sub_000000014355C820(void*);   // 0x000000014355C820
void* sub_000000014355CA80(void*);   // 0x000000014355CA80
void* sub_000000014355F380(void*, void*);   // 0x000000014355F380

// 0x0000000143592F80
void OnStreamDone(void* pArg1, unsigned char nArg2, void* pArg3, unsigned int nArg4)
{
    void* pLocal1 = pArg1;
    Object_143592F80 tLocal2;
    ((Object_143592FF0*)sub_000000014355CA80(sub_000000014355F380(pLocal1, &tLocal2)))->sub_0000000143592FF0(nArg2, pArg3, nArg4);
    sub_000000014355C820(&tLocal2);
}
