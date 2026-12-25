// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14122F9F0;
struct Object_14122F9F0;
struct Object_14122F9F0;
struct Object_14122F9F0;
struct Object_14122F9F0_4;
struct Object_14122F9F0
{
    long long _unk0x00[4];
};
struct Object_14122F9F0_4
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

extern char g_0000000145E5CB10[];   // 0x0000000145E5CB10
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D17A0(void*);   // 0x00000001413D17A0
void* sub_00000001413F5A30(void*, void*);   // 0x00000001413F5A30

// one object in the frame
struct Group_14122F9F0_1
{
    Object_14122F9F0 tLocal1;
    Object_14122F9F0 tLocal2;
    Object_14122F9F0 tLocal3;
};

// 0x000000014122F9F0
void* sub_000000014122F9F0(Object_14122F9F0_4* pArg1, int nArg2)
{
    Group_14122F9F0_1 tGroup1;

    tGroup1.tLocal1 = *(Object_14122F9F0*)g_0000000145E5CB10;
    tGroup1.tLocal2 = *(Object_14122F9F0*)g_0000000145E5CB10;
    tGroup1.tLocal3 = *(Object_14122F9F0*)g_0000000145E5CB10;
    void* pLocal4 = &pArg1->n48;
    sub_00000001413F5A30(pLocal4, &tGroup1.tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D17A0(&pArg1->n48);
}
