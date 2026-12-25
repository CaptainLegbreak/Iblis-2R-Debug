// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F92F0;
struct Object_1404F9310;
struct Object_1404F9310;
struct Object_1404F9310
{
    void* _unk0x00[2];
};

void sub_00000001404F92F0(Object_1404F92F0*);   // 0x00000001404F92F0

// 0x00000001404F9310
void* sub_00000001404F9310(void* pArg1, void* pArg2)
{
    Object_1404F9310 tLocal1;
    tLocal1 = *(Object_1404F9310*)pArg2;
    sub_00000001404F92F0((Object_1404F92F0*)(&tLocal1));
    *(Object_1404F9310*)pArg1 = tLocal1;
    return pArg1;
}
