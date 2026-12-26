// iblis: std:c++17
struct Iter_140B14680
{
    void* p;
    Iter_140B14680(void*);
    int& operator*() const;   // 0x0000000140B174E0
};
struct List_140B14680
{
    void* p00[4];
    Iter_140B14680 GetName() const;   // 0x0000000140B18140
};
struct Object_140B14680
{
    List_140B14680 list;
    int n20;                            // 0x20
    char _unk0x24[0xC];
    unsigned int n30;                   // 0x30
};
int sub_0000000140B16210(int, void*);   // 0x0000000140B16210
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Iter_140B14680 operator+(Iter_140B14680, long long);   // 0x0000000140B16EC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000140B18B10(int&);   // 0x0000000140B18B10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000140B14680
bool sub_0000000140B14680(Object_140B14680* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140B16210(nArg2, pArg3);
    if ((unsigned int)(pArg1->n20 + nLocal1) > (unsigned int)sub_0000000140B18B10(*(pArg1->list.GetName() + pArg1->n30)))
    {
        return false;
    }
    return true;
}
