// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
void* sub_0000000143468F60(void*, void*, void*);   // 0x0000000143468F60
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_000000014346A3E0(void*, void*, void*, void*);   // 0x000000014346A3E0
// iblis: differs this caller does not show the class behind the pointer
char sub_00000001434AAD40(int);   // 0x00000001434AAD40
void* sub_00000001434CB850(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001434CB850
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void sub_000000014533DCE0(void*, void*, int);   // 0x000000014533DCE0
int sub_0000000145349820(int, int);   // 0x0000000145349820

// 0x00000001434AA0B0
int sub_00000001434AA0B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8, int* pArg9)
{
    void* pLocal1 = nullptr;
    int nLocal2 = 0;
    if (!pArg5)
    {
        void* pLocal3 = sub_0000000143468F60(pArg1, pArg2, pArg9);
        if (sub_00000001434AAD40(*pArg9))
        {
            pLocal1 = sub_000000014346A3E0(pLocal3, pArg3, &nLocal2, pArg9);
            sub_00000001434690E0(pLocal3);
        }
    }
    else
    {
        sub_000000014533D970(pArg3, (void*)1);
        sub_000000014533D970((void*)"Languages", (void*)1);
        if (!strncmp((const char*)pArg3, "Languages", 9) && sub_0000000143AAF760(pArg5, nullptr, 10))
            *pArg9 = 2;
        else
            pLocal1 = sub_00000001434CB850(pArg1, pArg2, pArg3, pArg4, pArg5, &nLocal2, pArg9);
    }
    if (sub_00000001434AAD40(*pArg9))
    {
        int nLocal4 = sub_0000000145349820(nLocal2, nArg8);
        if (nLocal4 > 0 && pLocal1)
            sub_0000000143405110(pArg7, pLocal1, nLocal4);
    }
    else
    {
        nLocal2 = strlen((const char*)pArg6);
        sub_000000014533DCE0(pArg6, pArg7, sub_0000000145349820(nLocal2, nArg8));
        *pArg9 = -127;
    }
    return sub_00000001434064F0(pArg7, nArg8, nLocal2, pArg9);
}
