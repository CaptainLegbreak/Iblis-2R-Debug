// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143454220;
struct Object_143454220_1;
struct Object_143454220_1
{
    char _unk0x00[0x100];
};
struct Object_143454220
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x9E];
};

char sub_00000001434536C0(int);   // 0x00000001434536C0
void* sub_00000001434536F0();   // 0x00000001434536F0
void* sub_00000001434560D0(void*, int, int*);   // 0x00000001434560D0
int sub_00000001434562B0(void*, void*, int, void*);   // 0x00000001434562B0
int sub_0000000143456510(void*, void*, int, void*);   // 0x0000000143456510
int sub_00000001434566B0(void*, void*, int, void*);   // 0x00000001434566B0
void* sub_0000000143456880(void*);   // 0x0000000143456880
int sub_00000001434568D0(void*, unsigned char, void*, int, void*, int, void*, unsigned char, void*);   // 0x00000001434568D0
int sub_0000000143456970(char*);   // 0x0000000143456970
int sub_00000001434577B0(void*, unsigned char, void*, int);   // 0x00000001434577B0
int sub_000000014534C970(void*, void*, int, void*, void*);   // 0x000000014534C970
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143454220
void* sub_0000000143454220(Object_143454220* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 256;
    if (!pArg2 || sub_00000001434536C0(*pArg2))
        return nullptr;
    Object_143454220* pLocal3;
    if (pArg1 && !strstr((const char*)pArg1, "@") && sub_0000000143456970((char*)pArg1) == 1)
    {
        Object_143454220 tLocal4;
        if (sub_000000014534C970(pArg1, &tLocal4, 157, nullptr, pArg2) <= 0 || sub_00000001434536C0(*pArg2))
            pLocal3 = pArg1;
        else
            pLocal3 = &tLocal4;
    }
    else
    {
        if (!pArg1)
            pArg1 = (Object_143454220*)sub_00000001434536F0();
        pLocal3 = pArg1;
    }
    sub_00000001434562B0(pLocal3, nullptr, 0, &pLocal3);
    if (pLocal3->c00 == 95 || pLocal3->c00 == 45)
    {
        Object_143454220* pLocal5;
        sub_0000000143456510(&pLocal3->n01, nullptr, 0, &pLocal5);
        if ((void*)pLocal5 != (void*)(&pLocal3->n01))
            pLocal3 = pLocal5;
        if (pLocal3->c00 == 95 || pLocal3->c00 == 45)
        {
            sub_00000001434566B0(&pLocal3->n01, nullptr, 0, &pLocal3);
            if (pLocal3->c00 == 95 || pLocal3->c00 == 45)
                sub_00000001434577B0(&pLocal3->n01, pLocal3->c00, nullptr, 0);
        }
    }
    pLocal3 = (Object_143454220*)sub_0000000143456880(pLocal3);
    Object_143454220_1 tLocal6;
    if (pLocal3)
        nLocal1 = sub_00000001434568D0(&pLocal3->n01, 64, &tLocal6, nLocal2, nullptr, 0, nullptr, 0, pArg2);
    if (nLocal1 != 0)
        return sub_00000001434560D0(&tLocal6, nLocal1, pArg2);
    else
        return nullptr;
}
