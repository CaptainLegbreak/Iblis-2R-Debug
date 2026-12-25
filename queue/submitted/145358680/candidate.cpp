// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535C3A0;
struct Object_145358680;
struct Object_145358680_1;
struct Object_145358680_2;
struct Object_145358680_3;
struct Object_145358680_4;
struct Object_145358680_4;
struct Object_145358680
{
    void* _unk0x00[2];
};
struct Object_145358680_1
{
    long long _unk0x00[2];
};
struct Object_145358680_2
{
    long long _unk0x00[2];
};
struct Object_145358680_3
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_145358680_4
{
    long long _unk0x00[2];
};

void sub_0000000145355370(void*, int, void*);   // 0x0000000145355370
bool sub_0000000145358920(void*, void*);   // 0x0000000145358920
void sub_00000001453595C0(void*, void*);   // 0x00000001453595C0
void sub_0000000145359900(void*, void*);   // 0x0000000145359900
void* sub_000000014535A850(void*, void*);   // 0x000000014535A850
void sub_000000014535AE50(void*, void*);   // 0x000000014535AE50
void sub_000000014535B600(void*);   // 0x000000014535B600
void sub_000000014535B730(void*);   // 0x000000014535B730
void* sub_000000014535C3A0(Object_14535C3A0*, void*);   // 0x000000014535C3A0

// one object in the frame
struct Group_145358680_2
{
    int nLocal2;
    Object_145358680_1 tLocal3;
};

// 0x0000000145358680
void* sub_0000000145358680(Object_145358680_3* pArg1, void* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        sub_0000000145355370(pArg1, 1, (void*)"Server Filter For SChannel Is Not Supported");
        sub_00000001453595C0(pArg2, 0);
        return pArg2;
    case 1:
    {
        Object_145358680 tLocal1 = {};
        if (!sub_0000000145358920(pArg1, &tLocal1))
        {
            sub_00000001453595C0(pArg2, 0);
            return pArg2;
        }
        Group_145358680_2 tGroup2;
        tGroup2.nLocal2 = nArg3;
        sub_000000014535C3A0((Object_14535C3A0*)pArg1, &tGroup2.tLocal3);
            Object_145358680_2 tLocal4;
        sub_000000014535AE50(&tLocal4, &pArg1->nE8);
            Object_145358680_4 tLocal5;
        tLocal5 = *(Object_145358680_4*)(&tLocal1);
            void* pLocal6;
        sub_0000000145359900(pArg2, sub_000000014535A850(&pLocal6, &tGroup2.nLocal2));
        sub_000000014535B600(&pLocal6);
        sub_000000014535B730(&tGroup2.nLocal2);
        return pArg2;
    }
    default:
        sub_00000001453595C0(pArg2, 0);
        return pArg2;
    }
}
