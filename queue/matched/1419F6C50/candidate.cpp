// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F6C50;
struct Object_1419F6C50_1;
struct Object_1419F6C50_2;
struct Object_1419F6C50_2
{
    void* _unk0x00[2];
};
struct Object_1419F6C50_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1419F6C50
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014055BC00(void*);   // 0x000000014055BC00
void* sub_00000001419F5F80(void*, void*, void*);   // 0x00000001419F5F80
void* sub_00000001419F6140(void*, void*);   // 0x00000001419F6140
void* sub_00000001419F61D0(void*, void*, void*);   // 0x00000001419F61D0
void* sub_00000001419F7130(void*);   // 0x00000001419F7130
void* sub_00000001419F75F0(void*, void*);   // 0x00000001419F75F0
void* sub_00000001419F8360(void*, void*);   // 0x00000001419F8360
void sub_00000001419F8550(void*, void*);   // 0x00000001419F8550
void* sub_00000001419F8F80(void*, void*, void*, void*);   // 0x00000001419F8F80
void* sub_00000001419F9310(void*, void*, void*);   // 0x00000001419F9310
void* sub_00000001419F9820(void*, void*);   // 0x00000001419F9820

// 0x00000001419F6C50
void* sub_00000001419F6C50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001419F6140(&nLocal2, sub_00000001419F8360(pArg1, &nLocal1));
    Object_1419F6C50* pLocal3 = (Object_1419F6C50*)sub_00000001419F9820(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)128, pLocal3);
    void* pLocal5 = sub_00000001419F7130(pArg4);
    void* pLocal6 = sub_000000014055BC00(pArg3);
    sub_00000001419F5F80(pLocal4, pLocal6, pLocal5);
    Object_1419F6C50_1 tLocal7;
    sub_00000001419F9310(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_00000001419F8F80(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_00000001419F61D0(pArg2, sub_00000001419F75F0(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_00000001419F8550(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_1419F6C50_2 tLocal11;
        sub_00000001419F61D0(pArg2, sub_00000001419F75F0(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
