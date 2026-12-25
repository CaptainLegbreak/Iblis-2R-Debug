// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073FC00;
struct Object_14073FC00_1;
struct Object_14073FC00_2;
struct Object_14073FC00_3;
struct Object_14073FC00_4;
struct Object_1407406B0;
struct Object_14073FC00_4
{
    char _unk0x00[0x90];
};
struct Object_14073FC00_3
{
    char _unk0x00[0x90];
};
struct Object_14073FC00_2
{
    char _unk0x00[0x90];
};
struct Object_14073FC00_1
{
    char _unk0x00[0x90];
};
struct Object_14073FC00
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1407406B0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x208];
    int nD94;                               // 0xD94
    bool bD98;                              // 0xD98
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
int sub_00000001404D2280(unsigned int);   // 0x00000001404D2280
void* sub_0000000140699560(void*);   // 0x0000000140699560
bool sub_00000001407406B0(Object_1407406B0*, int);   // 0x00000001407406B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415DA800(void*, void*);   // 0x00000001415DA800
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x000000014073FC00
void sub_000000014073FC00(Object_1407406B0* pArg1, Object_14073FC00* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_14073FC00* pLocal2 = pArg2;
    Object_14073FC00_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_14073FC00_2 tLocal4;
        void* pLocal5;
        if ((pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal4, (void*)"BindingDown", (void*)11))) && pArg1->nB88 == 0)
        {
            if (sub_00000001415E72B0(pArg1))
            {
                int nLocal6;
                if (sub_00000001407406B0(pArg1, (nLocal6 = *(int*)sub_0000000140699560(pArg2), sub_00000001404D2280(nLocal6))))
                    sub_000000014158F900();
                return;
            }
        }
        else if (pArg1->nB88 == 3)
        {
            Object_14073FC00_3 tLocal7;
            Object_14073FC00_4 tLocal8;
            void* pLocal9;
            void* pLocal10;
            int nLocal11;
            if (((pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal8, (void*)"BindingDown", (void*)11))) || (pLocal9 = &pArg2->n88, sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal7, (void*)"BindingUp", (void*)9)))) && pArg1->nD94 == (nLocal11 = *(int*)sub_0000000140699560(pArg2), sub_00000001404D2280(nLocal11)))
            {
                pArg1->bD98 = !pArg1->bD98;
                nLocal1 = 1;
            }
            if (sub_00000001415E72B0(pArg1))
                nLocal1 = 1;
        }
    }
    if (!nLocal1)
        sub_00000001415DA800(pArg1, pArg2);
}
