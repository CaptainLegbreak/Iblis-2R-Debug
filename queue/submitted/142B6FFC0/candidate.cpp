// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B6FFC0;
struct Object_142B6FFC0_1;
struct Object_142B6FFC0_2;
struct Object_142B6FFC0
{
    void* p00;                          // 0x00
};
struct Object_142B6FFC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B6FFC0_2
{
    char _unk0x00[0x91];
    unsigned char n91;                  // 0x91
};

void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810
void* sub_0000000142B745D0(void*);   // 0x0000000142B745D0
void* sub_0000000142B75120(void*);   // 0x0000000142B75120

// 0x0000000142B6FFC0
void sub_0000000142B6FFC0(Object_142B6FFC0* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 1 || !nArg2)
    {
        void* pLocal1 = pArg1->p00;
        Object_142B6FFC0_1* pLocal2 = (Object_142B6FFC0_1*)sub_0000000142B745D0(pLocal1);
        void* pLocal3 = sub_0000000142B75120(pLocal1);
        for (; pLocal2 != pLocal3; pLocal2 = (Object_142B6FFC0_1*)(&pLocal2->n10))
        {
            void* pLocal4 = pLocal2;
            ((Object_142B6FFC0_2*)sub_0000000142B6F810(pLocal4))->n91 = 1;
        }
    }
}
