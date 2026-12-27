// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143777E80;
struct Object_14034D040;
struct Object_14034D040
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_000000014034D690(void*, void*);   // 0x000000014034D690
// iblis: differs the object is seen here through a placeholder type of this unit
namespace bcDebugArgs {
void Truncate(Object_143777E80*);   // 0x0000000143777E80
}

// 0x000000014034D040
void* sub_000000014034D040(Object_14034D040* pArg1, void* pArg2)
{
    if (pArg1->n08 > 0 && !(char)((unsigned char*)pArg1->p00)[0])
    {
        sub_000000014034D690(pArg1, pArg2);
        bcDebugArgs::Truncate((Object_143777E80*)pArg1);
    }
    return pArg1->p00;
}
