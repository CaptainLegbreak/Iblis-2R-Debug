// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457A9F20;
struct Object_1457A9E60;
struct Object_1457A9E60
{
    void* _unk0x00[3];
};

void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_00000001457A9E50(void*);   // 0x00000001457A9E50
void* sub_00000001457A9F20(Object_1457A9F20*, long long, long long, void*, unsigned char);   // 0x00000001457A9F20
// iblis: differs the caller passes 1 byte
void* sub_00000001457AA230(void*, void*);   // 0x00000001457AA230

// 0x00000001457A9E60
void sub_00000001457A9E60(void* pArg1, void* pArg2, unsigned char nArg3)
{
    long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 4;
    if (nLocal1 < 2)
    {
        return;
    }
    pArg2 = (char*)pArg2 - 16;
    Object_1457A9E60 tLocal2;
    sub_00000001457AA230(&tLocal2, sub_00000001457A9E50(pArg2));
    sub_00000001457A9F20((Object_1457A9F20*)pArg1, nLocal1 - 1, 0, sub_00000001457A9E50(&tLocal2), nArg3);
    sub_0000000145785E90(&tLocal2);
}
