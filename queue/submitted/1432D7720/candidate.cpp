// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D92D0_1;
struct Object_1432D7720;
struct Object_1432D7720_1;
struct Object_1432D7720_2;
struct Object_1432D7720_2;
struct Object_1432D7720
{
    long long n00;                      // 0x00
};
struct Object_1432D7720_1
{
    char _unk0x00[1];
};
struct Object_1432D7720_2
{
    void* _unk0x00[2];
};

void sub_00000001432D7180(void*, void*, void*, void*, void*);   // 0x00000001432D7180
void* sub_00000001432D7E10(void*);   // 0x00000001432D7E10
bool sub_00000001432D92D0(Object_1432D92D0_1*, void*, void*);   // 0x00000001432D92D0

// 0x00000001432D7720
void sub_00000001432D7720(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001432D92D0((Object_1432D92D0_1*)pArg5, (void*)((long long*)pArg1)[nLocal2], (void*)((long long*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_1432D7720*)sub_00000001432D7E10((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = (unsigned long long)nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_1432D7720*)sub_00000001432D7E10((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    Object_1432D7720_2 tLocal3;
    tLocal3 = *(Object_1432D7720_2*)pArg5;
    sub_00000001432D7180(pArg1, pLocal1, (void*)nArg2, sub_00000001432D7E10(pArg4), &tLocal3);
}
