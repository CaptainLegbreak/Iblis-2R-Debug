// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087BF90;
struct Object_14087BF90_1;
struct Object_14087BF90_1
{
    char _unk0x00[0x40];
};
struct Object_14087BF90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x90];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
};

void* sub_0000000140880160(void*, void*);   // 0x0000000140880160
void* sub_00000001408801C0(void*, void*);   // 0x00000001408801C0
void* sub_0000000140880AA0(void*);   // 0x0000000140880AA0
void sub_0000000140880AC0(void*);   // 0x0000000140880AC0
void* sub_0000000140880BF0(void*);   // 0x0000000140880BF0
void sub_0000000140880C50(void*, void*);   // 0x0000000140880C50
bool sub_00000001408F2020(void*, void*);   // 0x00000001408F2020

// 0x000000014087BF90
void sub_000000014087BF90(Object_14087BF90* pArg1)
{
    for (unsigned char nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n100;
        sub_0000000140880AC0(sub_0000000140880160(pLocal2, (void*)(unsigned long long)(unsigned int)nLocal1));
        if (pArg1->p08)
        {
            void* pLocal3 = &pArg1->nA0;
            void* pLocal4 = sub_00000001408801C0(pLocal3, (void*)(unsigned long long)(unsigned int)nLocal1);
            Object_14087BF90_1* pLocal5 = (Object_14087BF90_1*)sub_0000000140880AA0(pLocal4);
            for (Object_14087BF90_1* pLocal6 = (Object_14087BF90_1*)sub_0000000140880BF0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
            {
                Object_14087BF90_1* pLocal7 = pLocal5;
                if (sub_00000001408F2020(pLocal7, pArg1->p08))
                {
                    void* pLocal8 = &pArg1->n100;
                    void* pLocal9 = sub_0000000140880160(pLocal8, (void*)(unsigned long long)(unsigned int)nLocal1);
                    Object_14087BF90_1* pLocal10 = pLocal7;
                    sub_0000000140880C50(pLocal9, &pLocal10);
                }
            }
        }
    }
}
