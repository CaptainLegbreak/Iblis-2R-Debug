// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143782040;
struct Object_1437D2920;
struct Object_1437D2920_1;
struct Object_1437D2920;
struct Object_1437D2920
{
    long long n00;                      // 0x00
    void* _unk0x08[4];
};
struct Object_1437D2920_1
{
    void* _unk0x00[6];
};

extern char g_000000014B087010[];   // 0x000000014B087010
extern char g_000000014B087058[];   // 0x000000014B087058
int sub_00000001405474D0(void*, void*, int);   // 0x00000001405474D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143782040(Object_143782040*);   // 0x0000000143782040
void* bcWalkStack(void*);   // 0x0000000143782120
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437D2920
bool sub_00000001437D2920()
{
    int nLocal1 = 1;
    unsigned int nLocal2 = sub_00000001405474D0(g_000000014B087058, &nLocal1, 5);
    if (nLocal2 >= 8)
    {
        return false;
    }
    Object_1437D2920 tLocal4;
    Object_1437D2920_1 tLocal3;
    tLocal4 = *(Object_1437D2920*)sub_0000000143782040((Object_143782040*)(&tLocal3));
    bcWalkStack(&tLocal4);
    ((long long*)g_000000014B087010)[nLocal2] = tLocal4.n00;
    return true;
}
