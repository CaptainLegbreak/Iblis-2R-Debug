// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300C1B0;
struct Object_14300C4D0;
struct Object_14300C4D0_1;
struct Object_14300C4D0_2;
struct Object_14300C4D0_3;
struct Object_14300C4D0_4;
struct Object_14301B270;
struct Object_14301F370;
struct Object_14301F370_1;
struct Object_14300C4D0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300C4D0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300C4D0_2
{
    void* _unk0x00[4];
};
struct Object_14300C4D0_1
{
    void* _unk0x00[3];
};
struct Object_14300C4D0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_14301F370_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14300C1B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14301F370
{
    char _unk0x00[0x40];
};

bool sub_000000014149C370(float);   // 0x000000014149C370
bool sub_000000014300A070(void*);   // 0x000000014300A070
int sub_000000014300A0C0(void*);   // 0x000000014300A0C0
float sub_000000014300A130(void*);   // 0x000000014300A130
void sub_000000014300C1B0(Object_14300C1B0*, void*, int);   // 0x000000014300C1B0
bool sub_00000001430197E0(void*, void*);   // 0x00000001430197E0
void* sub_0000000143019D50(void*, void*);   // 0x0000000143019D50
bool sub_000000014301A0E0(void*);   // 0x000000014301A0E0
void* sub_000000014301A170(void*);   // 0x000000014301A170
bool sub_000000014301B270(Object_14301B270*, void*, float);   // 0x000000014301B270
void* sub_000000014301CF50(void*);   // 0x000000014301CF50
void* sub_000000014301D600(void*, void*);   // 0x000000014301D600
void* sub_000000014301D950(void*, void*, void*);   // 0x000000014301D950
void* sub_000000014301F090(void*);   // 0x000000014301F090
void* sub_000000014301F370(Object_14301F370_1*, Object_14301F370*);   // 0x000000014301F370

// 0x000000014300C4D0
void sub_000000014300C4D0(Object_14300C1B0* pArg1, Object_14301F370_1* pArg2, int nArg3, float fArg4)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014301F090(&pArg2->n00); ++nLocal1)
    {
        Object_14301F370_1* pLocal2 = pArg2;
        Object_14300C4D0* pLocal3 = (Object_14300C4D0*)sub_0000000143019D50(pLocal2, (void*)nLocal1);
        pLocal3->f10 += fArg4;
        bool bLocal4 = sub_000000014300A070(pLocal3);
        if (bLocal4)
        {
            void* pLocal5 = &pArg1->n20;
            int nLocal6 = sub_000000014300A0C0(pLocal3);
            Object_14300C4D0_1 tLocal7;
            sub_000000014301D950(pLocal5, &tLocal7, &nLocal6);
            void* pLocal8 = &pArg1->n20;
            Object_14300C4D0_2 tLocal9;
            if (sub_00000001430197E0(&tLocal7, sub_000000014301D600(pLocal8, &tLocal9)) && sub_000000014301A0E0(&((Object_14300C4D0_3*)sub_000000014301A170(&tLocal7))->n08))
            {
                Object_14301B270* pLocal10 = (Object_14301B270*)(&((Object_14300C4D0_4*)sub_000000014301A170(&tLocal7))->n08);
                bLocal4 = sub_000000014301B270(pLocal10, pLocal3, fArg4);
            }
        }
        if (bLocal4 && pLocal3->n14)
        {
            float fLocal11 = sub_000000014300A130(pLocal3);
            if (!sub_000000014149C370(fLocal11) && pLocal3->f10 >= fLocal11)
            {
                sub_000000014300C1B0(pArg1, pLocal3, nArg3);
                bLocal4 = false;
            }
        }
        if (!bLocal4)
        {
            Object_14301F370_1* pLocal12 = pArg2;
            sub_000000014301F370(pLocal12, &((Object_14301F370*)sub_000000014301CF50(&pArg2->n00))[nLocal1]);
            --nLocal1;
        }
    }
}
