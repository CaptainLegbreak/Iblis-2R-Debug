// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435A7E00;

bool sub_00000001435A6260(void*, int, void*);   // 0x00000001435A6260
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001435A6500(void*, int, void*);   // 0x00000001435A6500
void* sub_00000001435A7E00(Object_1435A7E00*);   // 0x00000001435A7E00
bool sub_00000001435A8890(int);   // 0x00000001435A8890

// 0x00000001435A5C00
bool sub_00000001435A5C00(void* pArg1, int nArg2, void* pArg3)
{
    if (sub_00000001435A8890(nArg2))
    {
        return false;
    }
    E8 nLocal1;
    sub_00000001435A7E00((Object_1435A7E00*)(&nLocal1));
    if (!sub_00000001435A6260(pArg1, nArg2, &nLocal1))
    {
        return false;
    }
    if (nLocal1 != (E8)1)
    {
        return false;
    }
    unsigned long long nLocal2;
    if (!sub_00000001435A6500(pArg1, nLocal2, pArg3))
    {
        return false;
    }
    return true;
}
