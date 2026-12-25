// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418BDE20;
struct Object_1418BDE20_1;
struct Object_141807B10;
struct Object_141807B10
{
    char _unk0x00[0x610];
    unsigned char n610;                 // 0x610
};

struct Object_14182C130
{
    int sub_000000014182C130();   // 0x000000014182C130
    void* _unk0x00[1];
};
void* sub_00000001418252D0(void*, int);   // 0x00000001418252D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001418BDE20(Object_1418BDE20*, Object_1418BDE20_1*);   // 0x00000001418BDE20

// 0x0000000141807B10
int sub_0000000141807B10(Object_141807B10* pArg1, void* pArg2)
{
    int nLocal1 = ((Object_14182C130*)(&pArg1->n610))->sub_000000014182C130();
    void* pLocal2 = &pArg1->n610;
    void* pLocal3 = sub_00000001418252D0(pLocal2, nLocal1);
    sub_00000001418BDE20((Object_1418BDE20*)pLocal3, (Object_1418BDE20_1*)pArg2);
    return nLocal1;
}
