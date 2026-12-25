// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435FA770;
struct Object_1435FA770_1;
struct Object_1435FA770_2;
struct Object_1435FA770_3;
struct Object_1435FA770
{
    char _unk0x00[1];
};
struct Object_1435FA770_1
{
    int n00;                            // 0x00
};
struct Object_1435FA770_2
{
    long long _unk0x00[2];
};
struct Object_1435FA770_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_00000001435FA600(void*, void*, void*, void*, void*);   // 0x00000001435FA600
bool sub_00000001435FBC10(void*, void*, void*);   // 0x00000001435FBC10

// 0x00000001435FA770
void sub_00000001435FA770(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001435FBC10(pArg5, (int*)pArg1 + (nLocal2), (char*)pArg1 + -4 + nLocal2 * 4))
        {
            --nLocal2;
        }
        ((int*)pArg1)[nArg2] = ((Object_1435FA770_1*)sub_0000000140867AA0((int*)pArg1 + (nLocal2)))->n00;
        nArg2 = (unsigned long long)nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((int*)pArg1)[nArg2] = ((Object_1435FA770_1*)sub_0000000140867AA0((char*)pArg1 + -4 + nLocal2 * 4))->n00;
        nArg2 = nLocal2 - 1;
    }
    Object_1435FA770_3 tLocal3;
    *(Object_1435FA770_2*)(&tLocal3) = *(Object_1435FA770_2*)pArg5;
    void* pLocal4 = sub_0000000140867AA0(pArg4);
    *(Object_1435FA770_2*)(&tLocal3.n18) = *(Object_1435FA770_2*)(&tLocal3);
    sub_00000001435FA600(pArg1, pLocal1, (void*)nArg2, pLocal4, &tLocal3.n18);
}
