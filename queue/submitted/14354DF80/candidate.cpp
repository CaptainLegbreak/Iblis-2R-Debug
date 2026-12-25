// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14354DF80;
struct Object_14354DF80
{
    void* p00;                          // 0x00
};

void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014354D410(void*, int);   // 0x000000014354D410

// 0x000000014354DF80
void* sub_000000014354DF80(Object_14354DF80* pArg1)
{
    void* pLocal1 = pArg1->p00;
    if (pLocal1 != pArg1)
    {
        sub_0000000142A3D5B0(pLocal1);
        return sub_000000014354D410(pLocal1, 128);
    }
    return 0;
}
