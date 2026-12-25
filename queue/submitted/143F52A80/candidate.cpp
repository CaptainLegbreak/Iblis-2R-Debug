// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D670;
struct Object_1415B0A30;
struct Object_1415B1300;
struct Object_1415B8C00;
struct Object_1415E6490;
struct Object_143F52A80;
struct Object_143F52A80_1;
struct Object_143F52A80_2;
struct Object_143F52A80_3;
struct Object_143F52A80
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x127];
    void* p160;                         // 0x160
};
struct Object_143F52A80_1
{
    void* p00;                          // 0x00
};
struct Object_143F52A80_2
{
    void* _unk0x00[3];
};
struct Object_143F52A80_3
{
    void* _unk0x00[2];
};
struct Interface_143F52A80
{
    virtual void vf0();
    virtual void vf1();
};

void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void sub_00000001415B8C00(Object_1415B8C00*);   // 0x00000001415B8C00
void* Object_1415E8B70(Object_1415E6490*, void*, void*);   // 0x00000001415E6490

// 0x0000000143F52A80
void sub_0000000143F52A80(Object_143F52A80* pArg1)
{
    sub_00000001415B8C00((Object_1415B8C00*)pArg1);
    void* pLocal1 = sub_0000000140367000((void*)1368);
    pArg1->p160 = pLocal1 ? Object_1415E8B70((Object_1415E6490*)pLocal1, (void*)"Tooltip", pArg1) : 0;
    void* pLocal2 = pArg1->p160;
    void* pLocal4;
    void* pLocal3 = ((Object_143F52A80_1*)sub_000000014069E4D0(pArg1, &pLocal4))->p00;
    void* pLocal5;
    *(int*)((char*)&pLocal5 + 0) = 0;
    *(int*)((char*)&pLocal5 + 4) = 0;
    void* pLocal6 = pLocal5;
    Object_143F52A80_2 tLocal8;
    Object_143F52A80_3 tLocal9;
    void* pLocal7 = sub_000000014041E320(&tLocal8, sub_000000014040D670((Object_14040D670*)(&tLocal9), pLocal6, pLocal3), &pArg1->n38);
    sub_00000001415B0A30((Object_1415B0A30*)pLocal2, pLocal7);
    ((Interface_143F52A80*)pArg1->p160)->vf1();
    sub_00000001415B1300((Object_1415B1300*)pArg1, pArg1->p160);
}
