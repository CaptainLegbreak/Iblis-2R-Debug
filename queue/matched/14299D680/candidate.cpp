// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14299D680;
struct Object_14299D680_1;
struct Object_14299D680_2;
struct Object_14299D680_2
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
};
struct Object_14299D680_1
{
    void* _unk0x00[3];
};
struct Object_14299D680
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    char _unk0x104[0xC];
    int n110;                               // 0x110
};

void sub_000000014299D850(void*, char, void*);   // 0x000000014299D850
bool sub_000000014299F070(char);   // 0x000000014299F070
void* sub_00000001429C0F20(void*, void*, void*);   // 0x00000001429C0F20
void* sub_00000001429C2620(void*, int);   // 0x00000001429C2620
bool sub_00000001429C6F70(void*);   // 0x00000001429C6F70
void sub_00000001429C8EB0(void*, int);   // 0x00000001429C8EB0

// 0x000000014299D680
void sub_000000014299D680(Object_14299D680* pArg1)
{
    void* pLocal1 = &pArg1->n100;
    sub_00000001429C8EB0(pLocal1, 0);
    Object_14299D680_1 tLocal2;
    sub_00000001429C0F20(&tLocal2, &pArg1->n00, (void*)((long long)pArg1 + strlen((const char*)(&pArg1->n00))));
    sub_000000014299D850(&tLocal2, 44, &pArg1->n100);
    pArg1->n110 = 0;
    for (int nLocal3 = 0; nLocal3 != pArg1->n100; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n100;
        Object_14299D680_2* pLocal5 = (Object_14299D680_2*)sub_00000001429C2620(pLocal4, nLocal3);
        while (pLocal5->p00 < pLocal5->p08 && sub_000000014299F070(pLocal5->p00[0]))
        {
            ++pLocal5->p00;
        }
        while (pLocal5->p08 > pLocal5->p00 && sub_000000014299F070(pLocal5->p08[-1]))
        {
            --pLocal5->p08;
        }
        if (sub_00000001429C6F70(pLocal5))
            continue;
        void* pLocal6 = &pArg1->n100;
        if ((*(char**)sub_00000001429C2620(pLocal6, nLocal3))[0] != 45)
            ++pArg1->n110;
    }
}
