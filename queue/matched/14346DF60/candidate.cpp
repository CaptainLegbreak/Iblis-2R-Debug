// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14342BD30;
struct Object_14346DF60;
struct Object_14346DF60_1;
struct Object_14346DF60_1
{
    char _unk0x00[0xA0];
};
struct Object_14346DF60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_14346DF60* p10;                  // 0x10
    char _unk0x18[0x48];
    char c60;                               // 0x60
    char _unk0x61[0xB];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};

extern char g_000000014B079D28[];   // 0x000000014B079D28
void sub_000000014342BCD0(void*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
char sub_0000000143468F30(int);   // 0x0000000143468F30
unsigned char sub_000000014346C990(void*);   // 0x000000014346C990
void sub_000000014346CE60(void*);   // 0x000000014346CE60
void* sub_000000014346CFD0(void*, void*, void*);   // 0x000000014346CFD0
// iblis: differs this caller does not show the class behind the pointer
char sub_000000014346D6F0(void*, void*, int, char, void*, void*);   // 0x000000014346D6F0
bool sub_000000014346D940(void*, void*);   // 0x000000014346D940
char sub_0000000143471AB0(int);   // 0x0000000143471AB0

// 0x000000014346DF60
void* sub_000000014346DF60(void* pArg1, void* pArg2, int* pArg3)
{
    sub_000000014346CE60(pArg3);
    if (sub_0000000143468F30(*pArg3))
        return nullptr;
    sub_000000014342BCD0(g_000000014B079D28);
    Object_14346DF60* pLocal1 = (Object_14346DF60*)sub_000000014346CFD0(pArg2, pArg1, pArg3);
    if (sub_0000000143471AB0(*pArg3))
    {
        if (pLocal1->n70 != 0)
        {
            --pLocal1->n6C;
            pLocal1 = nullptr;
        }
    }
    else
        pLocal1 = nullptr;
    Object_14346DF60* pLocal2 = pLocal1;
    if (pLocal1 && strcmp((const char*)pArg2, "root") && !pLocal1->p10 && !pLocal1->c60 && strlen((const char*)pArg2) < 157)
    {
        Object_14346DF60_1 tLocal3;
        strcpy((char*)(&tLocal3), (const char*)pArg2);
        if ((!(signed char)sub_000000014346C990(&tLocal3) || !strcmp((const char*)(&tLocal3), "root") || sub_000000014346D6F0(&pLocal2, &tLocal3, 157, 0, nullptr, pArg3)) && strcmp((const char*)pLocal2->p00, "root") && !pLocal2->p10)
            sub_000000014346D940(&pLocal2, pArg3);
        if (sub_0000000143468F30(*pArg3))
            pLocal1 = nullptr;
    }
    if (pLocal1)
    {
        while (pLocal2->p10)
        {
            ++pLocal2->p10->n6C;
            pLocal2 = pLocal2->p10;
        }
    }
    sub_000000014342BD30((Object_14342BD30*)g_000000014B079D28);
    return pLocal1;
}
