// iblis: std:c++17

struct Iterator_142A9ADF0
{
    Iterator_142A9ADF0(const Iterator_142A9ADF0& it);   // 0x0000000142A9ADF0
    ~Iterator_142A9ADF0();              // 0x00000001412C7A80
    Iterator_142A9ADF0& operator++();   // 0x0000000142AA1A40
    Iterator_142A9ADF0& operator--();   // 0x0000000142AA1EB0
    Iterator_142A9ADF0 operator-(long long nCount) const;   // 0x0000000141387FB0
    bool operator!=(const Iterator_142A9ADF0& it) const;   // 0x0000000142A5CA80
    int& operator*() const;             // 0x0000000142AA13F0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Compare_142A68730
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
bool sub_0000000142A68730(Compare_142A68730 tLess, const int& nLeft, const int& nRight);   // 0x0000000142A68730
// iblis: differs written as the class that the calls show
int&& sub_00000001416F8E10(int& nValue);   // 0x00000001416F8E10
// iblis: differs written as the class that the calls show

// 0x0000000142A71850
void sub_0000000142A71850(Iterator_142A9ADF0 itFirst, Iterator_142A9ADF0 itLast, Compare_142A68730 tLess)
{
    Iterator_142A9ADF0 it = itFirst;
    for (++it; it != itLast; ++it)
    {
        Iterator_142A9ADF0 itHole = it;
        int nValue = sub_00000001416F8E10(*it);
        while (itHole != itFirst && sub_0000000142A68730(tLess, nValue, *(itHole - 1)))
        {
            *itHole = sub_00000001416F8E10(*(itHole - 1));
            --itHole;
        }
        *itHole = sub_00000001416F8E10(nValue);
    }
}
