// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406BDE90;
struct Object_1406BD6D0;
struct Object_1406BD6D0_1;
struct Object_1406BD6D0_2;
struct Object_1406BD6D0
{
    void* p00;                          // 0x00
};
struct Object_1406BD6D0_1
{
    void* _unk0x00[2];
};
struct Object_1406BD6D0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001406BDE90(Object_1406BDE90*, int, int);   // 0x00000001406BDE90
void* sub_0000000141003CE0(void*);   // 0x0000000141003CE0
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}

// 0x00000001406BD6D0
void sub_00000001406BD6D0(Object_1406BD6D0_2* pArg1)
{
    if (!UISystem::GetRenderingToHD())
    {
        Object_1406BD6D0_1 tLocal2;
        void* pLocal1 = sub_0000000141003CE0(((Object_1406BD6D0*)sub_000000014069F900(pArg1, &tLocal2))->p00);
        sub_00000001406BDE90((Object_1406BDE90*)pArg1, *(int*)((char*)&pLocal1 + 0) - pArg1->n08 / 2, *(int*)((char*)&pLocal1 + 4) - pArg1->n0C / 2);
    }
}
