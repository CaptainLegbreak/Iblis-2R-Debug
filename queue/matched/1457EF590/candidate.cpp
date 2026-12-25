// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457EF590;
struct Object_1457EF590_1;
struct Object_1457EF590_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1457EF590
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014579B190(void*, void*);   // 0x000000014579B190
void* sub_000000014579CD00(void*, void*);   // 0x000000014579CD00
void* sub_00000001457EE730(void*, void*);   // 0x00000001457EE730
bool sub_00000001457EE9E0(void*, void*);   // 0x00000001457EE9E0
void* sub_00000001457EFDB0(void*);   // 0x00000001457EFDB0
void* sub_00000001457F0910(void*, void*);   // 0x00000001457F0910
void* sub_00000001457F1850(void*);   // 0x00000001457F1850
void* sub_00000001457F1900(void*);   // 0x00000001457F1900
void* sub_00000001457F2E00(void*, void*, void*, void*);   // 0x00000001457F2E00
void* sub_00000001457F3860(void*, void*, void*, void*);   // 0x00000001457F3860
void* sub_00000001457F3FB0(void*, void*);   // 0x00000001457F3FB0

// 0x00000001457EF590
void sub_00000001457EF590(Object_1457EF590* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014579B190(&nLocal2, sub_000000014579CD00(pArg1, &nLocal1));
    for (; sub_00000001457EE9E0(&pArg2, &pArg3); sub_00000001457F1900(&pArg2))
    {
        void* pLocal3;
        sub_00000001457F0910(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_00000001457EFDB0(sub_00000001457F1850(&pArg2));
        void* pLocal5 = pLocal3;
        Object_1457EF590_1 tLocal6;
        sub_00000001457F3860(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_00000001457F3FB0(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)96, pLocal7);
            void* pLocal9 = sub_00000001457F1850(&pArg2);
            sub_00000001457EE730(pLocal8, pLocal9);
            sub_00000001457F2E00(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
