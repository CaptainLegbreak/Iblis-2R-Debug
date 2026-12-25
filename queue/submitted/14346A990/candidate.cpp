// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346A990;
struct Object_14346A990
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    char _unk0x28[0x80];
    int nA8;                                // 0xA8
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void sub_000000014346C9D0(void*);   // 0x000000014346C9D0
void sub_000000014346D640(void*, char);   // 0x000000014346D640
bool sub_000000014346D6A0(void*);   // 0x000000014346D6A0
void sub_000000014346E260(void*, void*, int, void*);   // 0x000000014346E260
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014346E430(void*, char);   // 0x000000014346E430
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014346A990
void* sub_000000014346A990(Object_14346A990* pArg1, Object_14346A990* pArg2, int* pArg3)
{
    if (sub_0000000143468F30(*pArg3) || pArg1 == pArg2)
        return pArg1;
    if (pArg2)
    {
        bool bLocal1;
        if (!pArg1)
        {
            bLocal1 = false;
            pArg1 = (Object_14346A990*)sub_000000014533DA20((void*)200);
            if (!pArg1)
            {
                *pArg3 = 7;
                return nullptr;
            }
        }
        else
        {
            bLocal1 = sub_000000014346D6A0(pArg1);
            sub_000000014346E430(pArg1, 0);
        }
        sub_000000014533D970(pArg2, (void*)1);
        memcpy(pArg1, (const void*)pArg2, 200);
        pArg1->p20 = nullptr;
        pArg1->nA8 = 0;
        if (pArg2->p20)
            sub_000000014346E260(pArg1, pArg2->p20, pArg2->nA8, pArg3);
        sub_000000014346D640(pArg1, bLocal1);
        if (pArg1->p08)
            sub_000000014346C9D0(pArg1->p08);
    }
    return pArg1;
}
