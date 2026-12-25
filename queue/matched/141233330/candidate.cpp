// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141233330;
struct Object_141233330;
struct Object_141233330;
struct Object_141233330;
struct Object_141233330_4;
struct Object_141233330
{
    long long _unk0x00[4];
};
struct Object_141233330_4
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

extern char g_0000000145E5CB10[];   // 0x0000000145E5CB10
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141243EB0(void*);   // 0x0000000141243EB0
void* sub_00000001413D17A0(void*);   // 0x00000001413D17A0
void* sub_00000001413F5A30(void*, void*);   // 0x00000001413F5A30

// one object in the frame
struct Group_141233330_1
{
    Object_141233330 tLocal1;
    Object_141233330 tLocal2;
    Object_141233330 tLocal3;
};

// 0x0000000141233330
void sub_0000000141233330(Object_141233330_4* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Group_141233330_1 tGroup1;

    tGroup1.tLocal1 = *(Object_141233330*)sub_0000000141243EB0(pArg3);
    tGroup1.tLocal2 = *(Object_141233330*)sub_0000000141243EB0(pArg4);
    tGroup1.tLocal3 = *(Object_141233330*)g_0000000145E5CB10;
    void* pLocal4 = &pArg1->n48;
    sub_00000001413F5A30(pLocal4, &tGroup1.tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D17A0(&pArg1->n48);
}
