// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418BDF30;
struct Object_1418BDF30_1;
struct Object_141807B80;
struct Object_141807B80
{
    char _unk0x00[0x610];
    unsigned char n610;                 // 0x610
};

struct Object_14182F560
{
    void sub_000000014182F560(int);   // 0x000000014182F560
    void* _unk0x00[1];
};
void* sub_00000001418252D0(void*, int);   // 0x00000001418252D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001418BDF30(Object_1418BDF30*, Object_1418BDF30_1*);   // 0x00000001418BDF30

// 0x0000000141807B80
void sub_0000000141807B80(Object_141807B80* pArg1, int nArg2)
{
    if (nArg2 == -1)
    {
        return;
    }
    void* pLocal1 = &pArg1->n610;
    void* pLocal2 = sub_00000001418252D0(pLocal1, nArg2);
    sub_00000001418BDF30((Object_1418BDF30*)pLocal2, (Object_1418BDF30_1*)pArg1);
    void* pLocal3 = &pArg1->n610;
    ((Object_14182F560*)pLocal3)->sub_000000014182F560(nArg2);
}
