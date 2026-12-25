// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145026C50;
struct Object_145026C50_1;
struct Object_145026C50_2;
struct Object_145026C50
{
    char _unk0x00[0x28];
    Object_145026C50_2* p28;            // 0x28
};
struct Object_145026C50_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145026C50_2
{
    Object_145026C50_1* p00;            // 0x00
};


// 0x0000000145026C50
void sub_0000000145026C50(Object_145026C50* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p28)
    {
        void* pLocal1 = pArg1->p28;
        ((void (*)(void*, void*, void*))pArg1->p28->p00->p08)(pLocal1, pArg2, pArg3);
    }
}
