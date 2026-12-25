// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346A760;
struct Object_14346A760_1;
struct Object_14346A760_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xC7];
    unsigned char nC8;                      // 0xC8
};
struct Object_14346A760
{
    char _unk0x00[0x8];
    Object_14346A760_1* p08;                // 0x08
};

extern char g_00000001481EE7E0[];   // 0x00000001481EE7E0
char sub_0000000143468F30(int);   // 0x0000000143468F30
void* sub_0000000143468FA0(void*, void*, void*);   // 0x0000000143468FA0
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_000000014346A170(void*, void*, void*, void*);   // 0x000000014346A170
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
char sub_0000000143471AB0(int);   // 0x0000000143471AB0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014346A760
void* sub_000000014346A760(void* pArg1, int* pArg2)
{
    void* pLocal1 = nullptr;
    Object_14346A760* pLocal2 = nullptr;
    Object_14346A760_1* pLocal3 = nullptr;
    if (sub_0000000143468F30(*pArg2))
        return nullptr;
    pLocal3 = (Object_14346A760_1*)sub_000000014533DA20((void*)400);
    pLocal2 = (Object_14346A760*)sub_000000014533DA20((void*)56);
    if (!pLocal2 || !pLocal3)
    {
        *pArg2 = 7;
        sub_000000014533DB30(pLocal2);
        sub_000000014533DB30(pLocal3);
        return nullptr;
    }
    sub_000000014533D970(g_00000001481EE7E0, (void*)1);
    memcpy(pLocal2, (const void*)g_00000001481EE7E0, 56);
    sub_000000014346A8E0(&pLocal3->n00);
    sub_000000014346A8E0(&pLocal3->nC8);
    pLocal1 = sub_0000000143468FA0(pArg1, (void*)"res_index", pArg2);
    sub_000000014346A170(pLocal1, (void*)"InstalledLocales", &pLocal3->n00, pArg2);
    if (sub_0000000143471AB0(*pArg2))
        pLocal2->p08 = pLocal3;
    else
    {
        sub_00000001434690E0(&pLocal3->n00);
        sub_000000014533DB30(pLocal3);
        sub_000000014533DB30(pLocal2);
        pLocal2 = nullptr;
    }
    sub_00000001434690E0(pLocal1);
    return pLocal2;
}
