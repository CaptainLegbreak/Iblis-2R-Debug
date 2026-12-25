// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>


void* sub_0000000142C7F260(unsigned char*, std::initializer_list<float>);   // 0x0000000142C7F260
// iblis: differs a list of elements is passed

// 0x0000000142C7F1E0
void* sub_0000000142C7F1E0(void* pArg1, float fArg2)
{
    sub_0000000142C7F260((unsigned char*)pArg1, std::initializer_list<float>{ fArg2 });
    return pArg1;
}
