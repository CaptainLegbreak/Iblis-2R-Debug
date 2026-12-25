// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B2CC80)(void*);
struct Object_144B2CC80;
struct Object_144B2CC80
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x10007];
    Fn_144B2CC80 p10020;                    // 0x10020
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void* sub_0000000144B2C3A0(void*, void*);   // 0x0000000144B2C3A0
void sub_0000000144B2CF60(void*);   // 0x0000000144B2CF60

// 0x0000000144B2CC80
void sub_0000000144B2CC80(Object_144B2CC80* pArg1)
{
    while ((void*)pArg1->p00 != (void*)(&pArg1->n18))
    {
        void* pLocal1 = *(void**)sub_0000000144B2C3A0(pArg1, pArg1->p00);
        if (pArg1->p10020)
            pArg1->p10020(pArg1->p00);
        else
        {
            void* pLocal2 = pArg1->p00;
            sub_00000001437D56D0(pLocal2);
        }
        pArg1->p00 = pLocal1;
    }
    sub_0000000144B2CF60(pArg1);
}
