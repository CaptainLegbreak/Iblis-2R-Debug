// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0B210;
struct Object_140F0B210;
struct Object_140F0B210
{
    void* _unk0x00[5];
};

void* sub_0000000140F0A850(void*);   // 0x0000000140F0A850

// 0x0000000140F0B210
void sub_0000000140F0B210(void* pArg1, void* pArg2)
{
    Object_140F0B210 tLocal1;
    tLocal1 = *(Object_140F0B210*)sub_0000000140F0A850(pArg1);
    *(Object_140F0B210*)pArg1 = *(Object_140F0B210*)sub_0000000140F0A850(pArg2);
    *(Object_140F0B210*)pArg2 = *(Object_140F0B210*)sub_0000000140F0A850(&tLocal1);
}
