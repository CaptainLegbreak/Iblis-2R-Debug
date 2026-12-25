// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x00000001457D32A0
void* sub_00000001457D32A0(void* pArg1, int nArg2)
{
    switch (nArg2)
    {
    default:
        goto L_57D33C0;
    case 0:
        unsigned char nLocal1;
        String_143E5C680(pArg1, (void const*)"custom", (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    case 1:
        unsigned char nLocal2;
        String_143E5C680(pArg1, (void const*)"sum", (unsigned long long)Allocator_143E5C680(&nLocal2));
        return pArg1;
    case 2:
        unsigned char nLocal3;
        String_143E5C680(pArg1, (void const*)"min", (unsigned long long)Allocator_143E5C680(&nLocal3));
        return pArg1;
    case 4:
        unsigned char nLocal4;
        String_143E5C680(pArg1, (void const*)"max", (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    case 8:
        unsigned char nLocal5;
        String_143E5C680(pArg1, (void const*)"avg", (unsigned long long)Allocator_143E5C680(&nLocal5));
        return pArg1;
    case 15:
        unsigned char nLocal6;
        String_143E5C680(pArg1, (void const*)"smma", (unsigned long long)Allocator_143E5C680(&nLocal6));
        return pArg1;
L_57D33C0:;
        sub_000000014376F6D0(pArg1, nArg2);
        return pArg1;
    }
}
