// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF4160;
struct Object_142EF4160_1;
struct Object_142EF4160_2;
struct Object_142EF4160
{
    char _unk0x00[0x8];
    Object_142EF4160_1* p08;            // 0x08
};
struct Object_142EF4160_1
{
    char _unk0x00[0x20];
    Object_142EF4160_2* p20;            // 0x20
};
struct Object_142EF4160_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

int sub_0000000142EF8070();   // 0x0000000142EF8070

// 0x0000000142EF4160
void sub_0000000142EF4160(Object_142EF4160* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000142EF8070() > 0)
    {
        void* pLocal1 = &pArg1->p08->p20;
        ((void (*)(void*, int, void*, void*))pArg1->p08->p20->p28)(pLocal1, nArg2, pArg3, pArg4);
    }
}
