// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D670;
struct Object_1415B0A30;
struct Object_1415B1300;
struct Object_1415B8C00;
struct Object_1415E6490;
struct Object_143FBDB10;
struct Object_143F51830;
struct Object_143F51830_1;
struct Object_143F51830_2;
struct Object_143F51830_3;
struct Object_143F51830
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x11F];
    float f158;                         // 0x158
    float f15C;                         // 0x15C
    char _unk0x160[0x30];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x57];
    void* p1E8;                         // 0x1E8
    int n1F0;                           // 0x1F0
};
struct Object_143F51830_1
{
    void* p00;                          // 0x00
};
struct Object_143F51830_2
{
    void* _unk0x00[2];
};
struct Object_143F51830_3
{
    void* _unk0x00[2];
};
struct Interface_143F51830
{
    virtual void vf0();
    virtual void vf1();
};

struct Object_143FBDE80
{
    int sub_0000000143FBDE80();   // 0x0000000143FBDE80
    void* _unk0x00[1];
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
void* sub_0000000143F50C60(float);   // 0x0000000143F50C60
void sub_0000000143FBDB10(Object_143FBDB10*, int, int, void*, void*, unsigned char);   // 0x0000000143FBDB10

// 0x0000000143F51830
void sub_0000000143F51830(Object_143F51830* pArg1)
{
    sub_00000001415B8C00((Object_1415B8C00*)pArg1);
    void* pLocal1 = sub_0000000143F50C60(pArg1->f15C);
    void* pLocal2 = sub_0000000143F50C60(pArg1->f158);
    void* pLocal3 = &pArg1->n190;
    sub_0000000143FBDB10((Object_143FBDB10*)pLocal3, 10, 11, pLocal2, pLocal1, 1);
    pArg1->n1F0 = ((Object_143FBDE80*)(&pArg1->n190))->sub_0000000143FBDE80();
    void* pLocal4 = sub_0000000140367000((void*)1368);
    pArg1->p1E8 = pLocal4 ? Object_1415E8B70((Object_1415E6490*)pLocal4, (void*)"Tooltip", pArg1) : 0;
    void* pLocal5 = pArg1->p1E8;
    void* pLocal7;
    void* pLocal6 = ((Object_143F51830_1*)sub_000000014069E4D0(pArg1, &pLocal7))->p00;
    void* pLocal8;
    *(int*)((char*)&pLocal8 + 0) = 0;
    *(int*)((char*)&pLocal8 + 4) = 0;
    void* pLocal9 = pLocal8;
    Object_143F51830_3 tLocal12;
    Object_143F51830_2 tLocal11;
    void* pLocal10 = sub_000000014041E320(&tLocal11, sub_000000014040D670((Object_14040D670*)(&tLocal12), pLocal9, pLocal6), &pArg1->n38);
    sub_00000001415B0A30((Object_1415B0A30*)pLocal5, pLocal10);
    ((Interface_143F51830*)pArg1->p1E8)->vf1();
    sub_00000001415B1300((Object_1415B1300*)pArg1, pArg1->p1E8);
}
