// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



long long sub_0000000140883D30(unsigned long long);   // 0x0000000140883D30
void sub_000000014088A250(void);   // 0x000000014088A250
void* c_str(void*);   // 0x000000014088A710
unsigned long long length_14088B460(char const*);   // 0x000000014088B460
// iblis: differs a member of the C++ library whose name can't be written here
void* max_size_14088B520(void*);   // 0x000000014088B520
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_000000014088C800(void*);   // 0x000000014088C800
void sub_000000014382EA50(void*, unsigned char, void*, void*, void*, void*, void*);   // 0x000000014382EA50

// 0x000000014397C1F0
void* sub_000000014397C1F0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)sub_0000000140883D30(length_14088B460((char const*)pArg2));
    void* pLocal2 = sub_000000014088C800(pArg3);
    if ((char*)max_size_14088B520(pArg3) - (char*)pLocal2 < pLocal1)
    {
        sub_000000014088A250();
    }
    unsigned char nLocal4;
    unsigned char nLocal3 = nLocal4;
    void* pLocal5 = c_str(pArg3);
    sub_000000014382EA50(pArg1, nLocal3, pArg3, pArg2, pLocal1, pLocal5, pLocal2);
    return pArg1;
}
