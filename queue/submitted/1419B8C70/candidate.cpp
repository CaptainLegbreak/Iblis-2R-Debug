// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B4070;
struct Object_1419B8C70;
struct Object_1419B8C70_1;
struct Object_1419B8C70_2;
struct Object_1419B8C70_3;
struct Object_1419B8C70_4;
struct Object_1419BB740;
struct Object_1419B8C70_4
{
    char _unk0x00[0x28];
};
struct Object_1419B8C70_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1419B8C70_2
{
    char _unk0x00[0x28];
};
struct Object_1419B8C70_1
{
    char _unk0x00[0x8];
    Object_1419B8C70* p08;                  // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_1419B8C70
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x18];
    unsigned char n48;                      // 0x48
};

void* sub_0000000140884A70(void*);   // 0x0000000140884A70
void sub_0000000140886B70(void*);   // 0x0000000140886B70
bool sub_00000001419AAEC0(void*, void*);   // 0x00000001419AAEC0
void sub_00000001419AD6B0(void*, int);   // 0x00000001419AD6B0
void* sub_00000001419B01D0(void*);   // 0x00000001419B01D0
void* sub_00000001419B16D0(void*, void*, void*, void*);   // 0x00000001419B16D0
void sub_00000001419B18E0(void*, void*, void*, void*);   // 0x00000001419B18E0
void* sub_00000001419B4070(Object_1419B4070*);   // 0x00000001419B4070
void sub_00000001419BB740(void*, void*, void*, void*, Object_1419BB740**);   // 0x00000001419BB740
char sub_00000001419C4BE0();   // 0x00000001419C4BE0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B8C70
void sub_00000001419B8C70(Object_1419B8C70_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1419B8C70* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p18;
    Object_1419B8C70_2 tLocal3;
    sub_00000001419B18E0(pLocal2, &tLocal3, pArg2, pArg3);
    for (unsigned int nLocal4 = 0; nLocal4 < 256; ++nLocal4)
    {
        unsigned char nLocal5 = (unsigned char)nLocal4;
        void* pLocal6 = pArg1->p18;
        void* pLocal7 = &((Object_1419B8C70_3*)sub_0000000140884A70(&nLocal5))->n01;
        void* pLocal8 = sub_0000000140884A70(&nLocal5);
        Object_1419B8C70_4 tLocal9;
        bool bLocal10 = sub_00000001419AAEC0(sub_00000001419B16D0(pLocal6, &tLocal9, pLocal8, pLocal7), &tLocal3);
        sub_0000000140886B70(&tLocal9);
        if (bLocal10)
        {
            if (!pLocal1->p28)
            {
                Object_1419B4070* pLocal11 = (Object_1419B4070*)operator new(32);
                pLocal1->p28 = pLocal11 ? sub_00000001419B4070(pLocal11) : nullptr;
            }
            void* pLocal12 = pLocal1->p28;
            sub_00000001419AD6B0(pLocal12, nLocal4);
        }
    }
    if ((unsigned int)sub_00000001419C4BE0() > 256)
    {
        void* pLocal13 = sub_00000001419B01D0(&pLocal1->n48);
        sub_00000001419BB740(pArg1, pArg2, pArg3, pArg4, (Object_1419BB740**)pLocal13);
    }
    sub_0000000140886B70(&tLocal3);
}
