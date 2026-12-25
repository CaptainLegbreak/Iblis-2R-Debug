// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145043D30;
struct Object_145043D30_1;
struct Object_145043D30_2;
struct Object_145043D30
{
    long long _unk0x00[10];
};
struct Object_145043D30_2
{
    long long _unk0x00[10];
};
struct Object_145043D30_1
{
    char _unk0x00[0x28];
    Object_145043D30_2 a28[1];
};

void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x0000000145043D30
int sub_0000000145043D30(void* pArg1, Object_145043D30_1* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        if (sub_000000014034CF20(&((Object_145043D30*)pArg2)[nLocal1], pArg1))
        {
            return (int)(long long)c_str(&pArg2->a28[nLocal1]);
        }
    }
    return 0;
}
