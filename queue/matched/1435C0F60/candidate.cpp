// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C5F70;
struct Object_1435C0F60;
struct Object_1435C0F60_1;
struct Object_1435C0F60_2;
struct Object_1435C0F60_2;
struct Object_1435C0F60
{
    char _unk0x00[1];
};
struct Object_1435C0F60_1
{
    int n00;                            // 0x00
};
struct Object_1435C0F60_2
{
    void* _unk0x00[2];
};

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_00000001435C0AE0(int*, long long, long long, void*, void*);   // 0x00000001435C0AE0
bool sub_00000001435C5F70(Object_1435C5F70*, int*, int*);   // 0x00000001435C5F70

// 0x00000001435C0F60
void sub_00000001435C0F60(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001435C5F70((Object_1435C5F70*)pArg5, (int*)pArg1 + (nLocal2), (int*)((char*)pArg1 + -4 + nLocal2 * 4)))
        {
            --nLocal2;
        }
        ((int*)pArg1)[nArg2] = ((Object_1435C0F60_1*)sub_0000000140867AA0((int*)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((int*)pArg1)[nArg2] = ((Object_1435C0F60_1*)sub_0000000140867AA0((char*)pArg1 + -4 + nLocal2 * 4))->n00;
        nArg2 = nLocal2 - 1;
    }
    Object_1435C0F60_2 tLocal3;
    tLocal3 = *(Object_1435C0F60_2*)pArg5;
    sub_00000001435C0AE0((int*)pArg1, (long long)pLocal1, nArg2, sub_0000000140867AA0(pArg4), &tLocal3);
}
