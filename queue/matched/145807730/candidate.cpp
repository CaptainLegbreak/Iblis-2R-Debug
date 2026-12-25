// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145807730;
struct Object_145807730_1;
struct Object_145807730_1
{
    unsigned char n00;                      // 0x00
};
struct Object_145807730
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145806FD0(void*, void*);   // 0x0000000145806FD0
void* sub_0000000145807040(void*, void*);   // 0x0000000145807040
void* sub_0000000145807100(void*, void*, void*);   // 0x0000000145807100
void* sub_00000001458076A0(void*);   // 0x00000001458076A0
void* sub_0000000145807D60(void*, void*);   // 0x0000000145807D60
void* sub_0000000145808420(void*, void*);   // 0x0000000145808420
void* sub_00000001458090F0(void*, void*, void*, void*);   // 0x00000001458090F0
void* sub_0000000145809D80(void*, void*, void*);   // 0x0000000145809D80
void* sub_000000014580A780(void*, void*);   // 0x000000014580A780

// 0x0000000145807730
void* sub_0000000145807730(void* pArg1, void* pArg2, Object_145807730_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145806FD0(&nLocal2, sub_0000000145808420(pArg1, &nLocal1));
    Object_145807730 tLocal3;
    sub_0000000145809D80(pArg1, &tLocal3, &pArg3->n00);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_000000014580A780(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)120, pLocal4);
        void* pLocal6 = sub_00000001458076A0(pArg3);
        sub_0000000145807040(pLocal5, pLocal6);
        sub_00000001458090F0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000145807100(pArg2, sub_0000000145807D60(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000145807100(pArg2, sub_0000000145807D60(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
