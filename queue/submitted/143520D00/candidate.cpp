// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143661F30;

void* sub_0000000143503B90();   // 0x0000000143503B90
bool sub_0000000143661F30(Object_143661F30*, void*, unsigned int*);   // 0x0000000143661F30

// 0x0000000143520D00
int sub_0000000143520D00(void* pArg1)
{
    unsigned int nLocal1 = 0;
    void* pLocal2 = pArg1;
    E8 nLocal3 = (E8)(unsigned char)sub_0000000143661F30((Object_143661F30*)sub_0000000143503B90(), pLocal2, &nLocal1);
    if (nLocal3 == E8())
    {
        int nLocal4 = 1;
        return nLocal4;
    }
    int nLocal5 = 2;
    return nLocal5;
}
