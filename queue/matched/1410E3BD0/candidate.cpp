// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410E3BD0;
struct Object_1410E3BD0_1;
struct Object_1410E3BD0_2;
struct Object_1410E3BD0
{
    void* p00;                          // 0x00
};
struct Object_1410E3BD0_1
{
    void* p00;                          // 0x00
};
struct Object_1410E3BD0_2
{
    long long _unk0x00[1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410EB440(void*);   // 0x00000001410EB440

// 0x00000001410E3BD0
void sub_00000001410E3BD0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1410E3BD0* pLocal1 = (Object_1410E3BD0*)sub_0000000140335550((void*)8, pArg2);
    *(Object_1410E3BD0_2*)&pLocal1->p00 = *(Object_1410E3BD0_2*)&((Object_1410E3BD0_1*)sub_00000001410EB440(pArg3))->p00;
}
