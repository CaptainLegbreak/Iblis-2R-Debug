// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14342BD30;
struct Object_14345DBC0;
struct Object_14345DBC0_1;
struct Object_14345DBC0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14345DBC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_000000014342BCD0(void*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345DA20(void*);   // 0x000000014345DA20
void* sub_000000014345DB80(void*);   // 0x000000014345DB80
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void* sub_0000000145343B10(void*, void*, void*, void*);   // 0x0000000145343B10
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0
void* sub_00000001453487A0(void*);   // 0x00000001453487A0
void sub_0000000145348800(void*, void*);   // 0x0000000145348800

// 0x000000014345DBC0
void* sub_000000014345DBC0(void* pArg1, void* pArg2, int* pArg3)
{
    Object_14345DBC0* pLocal1 = nullptr;
    int nLocal2 = 0;
    void* pLocal3 = sub_000000014345DB80(pArg3);
    if (sub_000000014345D2A0(*pArg3))
        return nullptr;
    Object_14345DBC0_1* pLocal4 = (Object_14345DBC0_1*)sub_000000014533DA20((void*)16);
    if (!pLocal4)
    {
        *pArg3 = 7;
        return nullptr;
    }
    pLocal4->p08 = sub_00000001453487A0(pArg3);
    if (sub_000000014345D2A0(*pArg3))
    {
        sub_000000014533DB30(pLocal4);
        return nullptr;
    }
    sub_0000000145348800(pLocal4->p08, pArg2);
    void* pLocal5 = sub_000000014345DA20(pArg1);
    int nLocal6 = strlen((const char*)pLocal5);
    pLocal4->p00 = sub_000000014533DA20((void*)(long long)(nLocal6 + 1));
    if (!pLocal4->p00)
    {
        *pArg3 = 7;
        sub_000000014533DB30(pLocal4->p08);
        sub_000000014533DB30(pLocal4);
        return nullptr;
    }
    strcpy((char*)pLocal4->p00, (const char*)pLocal5);
    sub_000000014342BCD0(nullptr);
    pLocal1 = (Object_14345DBC0*)sub_0000000145343CA0(pLocal3, pArg1);
    if (pLocal1)
        nLocal2 = -127;
    else
        sub_0000000145343B10(pLocal3, pLocal4->p00, pLocal4, &nLocal2);
    sub_000000014342BD30(nullptr);
    if (nLocal2 == -127 || sub_000000014345D2A0(nLocal2))
    {
        *pArg3 = nLocal2;
        sub_000000014533DB30(pLocal4->p00);
        sub_000000014533DB30(pLocal4->p08);
        sub_000000014533DB30(pLocal4);
        return pLocal1 ? pLocal1->p08 : nullptr;
    }
    return pLocal4->p08;
}
