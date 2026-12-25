// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14527D900;
struct Object_14527D900_1;
struct Object_14527DAD0;
struct Object_14527DAD0_1;
struct Object_145282EA0;
struct Object_145282EA0
{
    void* p00;                          // 0x00
};

void sub_000000014527D900(Object_14527D900*, Object_14527D900_1*);   // 0x000000014527D900
void sub_000000014527DAD0(Object_14527DAD0*, Object_14527DAD0_1*);   // 0x000000014527DAD0

// 0x0000000145282EA0
void sub_0000000145282EA0(Object_145282EA0* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (nArg3)
    {
        void* pLocal1 = pArg1->p00;
        sub_000000014527D900((Object_14527D900*)pLocal1, (Object_14527D900_1*)pArg4);
        return;
    }
    void* pLocal2 = pArg1->p00;
    sub_000000014527DAD0((Object_14527DAD0*)pLocal2, (Object_14527DAD0_1*)pArg4);
}
