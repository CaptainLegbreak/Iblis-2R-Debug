// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346AAE0;
struct Object_14346AAE0_1;
struct Object_14346AAE0_2;
struct Object_14346AAE0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14346AAE0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_14346AAE0
{
    char c00;                               // 0x00
};

void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
char sub_0000000143468F30(int);   // 0x0000000143468F30
void* sub_0000000143468F60(void*, void*, void*);   // 0x0000000143468F60
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_000000014346A990(void*, void*, void*);   // 0x000000014346A990
void* sub_000000014346AD10(void*, void*, void*, void*);   // 0x000000014346AD10
char sub_0000000143471AB0(int);   // 0x0000000143471AB0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014346AAE0
void* sub_000000014346AAE0(void* pArg1, void* pArg2, int* pArg3)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = pArg2;
    Object_14346AAE0* pLocal3 = nullptr;
    Object_14346AAE0* pLocal4 = nullptr;
    Object_14346AAE0* pLocal5 = nullptr;
    Object_14346AAE0* pLocal6 = nullptr;
    Object_14346AAE0_1* pLocal7 = nullptr;
    if (!pArg3 || sub_0000000143468F30(*pArg3))
        return pLocal2;
    int nLocal8 = (int)(&((Object_14346AAE0_2*)strlen((const char*)pArg1))->n01);
    pLocal4 = (Object_14346AAE0*)sub_000000014533DA20((void*)(long long)nLocal8);
    pLocal5 = pLocal4;
    if (!pLocal4)
    {
        *pArg3 = 7;
        return pLocal2;
    }
    sub_000000014533D970(pArg1, (void*)1);
    memcpy(pLocal4, pArg1, nLocal8);
    pLocal6 = pLocal4;
    if (pLocal4->c00 == 47)
    {
        ++pLocal4;
        pLocal3 = pLocal4;
        pLocal4 = (Object_14346AAE0*)sub_0000000140AD1FB0(pLocal4, 47);
        if (!pLocal4)
            *pArg3 = 1;
        else
        {
            pLocal4->c00 = 0;
            pLocal6 = pLocal4 + 1;
        }
    }
    pLocal7 = (Object_14346AAE0_1*)sub_0000000140AD1FB0(pLocal6, 47);
    if (pLocal7)
        pLocal7->n00 = 0;
    pLocal1 = sub_0000000143468F60(pLocal3, pLocal6, pArg3);
    if (sub_0000000143471AB0(*pArg3))
    {
        if (pLocal7)
            pLocal2 = sub_000000014346AD10(pLocal1, &pLocal7->n01, pArg2, pArg3);
        else
            pLocal2 = sub_000000014346A990(pArg2, pLocal1, pArg3);
        sub_00000001434690E0(pLocal1);
    }
    sub_000000014533DB30(pLocal5);
    return pLocal2;
}
