// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406DB6E0;
struct Object_1406DB6E0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_00000001406E5500(void*, void*);   // 0x00000001406E5500
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406DB6E0
void* sub_00000001406DB6E0(Object_1406DB6E0* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_1406DB6E0*)(&pArg1->n20))
    {
        sub_00000001406E5500(pArg1, pArg3);
    }
    return pArg1;
}
