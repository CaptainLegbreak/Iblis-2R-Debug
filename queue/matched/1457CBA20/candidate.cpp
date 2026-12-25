// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CBA20;
struct Object_1457CBA20_1;
struct Object_1457CBA20_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB7];
    unsigned char nE0;                      // 0xE0
};
struct Object_1457CBA20
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001457ABC20(void*, int);   // 0x00000001457ABC20
void* sub_00000001457CDDB0(void*, void*);   // 0x00000001457CDDB0
void* sub_00000001457CF8D0(void*, void*);   // 0x00000001457CF8D0
void* sub_00000001457D0170(void*);   // 0x00000001457D0170

// 0x00000001457CBA20
void* sub_00000001457CBA20(Object_1457CBA20_1* pArg1, void* pArg2, int nArg3)
{
    Object_1457CBA20 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n28);
    void* pLocal2 = operator new(488);
    void* pLocal3;
    if (pLocal2)
    {
        void* pLocal4 = sub_00000001457D0170(&pArg1->nE0);
        void* pLocal5 = sub_00000001457ABC20(pLocal4, nArg3);
        pLocal3 = sub_00000001457CF8D0(pLocal2, pLocal5);
    }
    else
        pLocal3 = nullptr;
    sub_00000001457CDDB0(pArg2, pLocal3);
    sub_0000000141066960(&tLocal1);
    return pArg2;
}
