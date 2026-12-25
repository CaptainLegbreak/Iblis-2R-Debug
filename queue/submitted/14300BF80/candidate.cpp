// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14300BF80;
struct Object_14300BF80_1;
struct Object_14300BF80_2;
struct Object_14300C1B0;
struct Object_14301F370;
struct Object_14301F370_1;
struct Object_14300BF80_2
{
    char _unk0x00[0x28];
};
struct Object_14300BF80_1
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
};
struct Object_14300BF80
{
    void* _unk0x00[2];
};
struct Object_14301F370_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14301F370
{
    char _unk0x00[0x40];
};

void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void sub_00000001412CDE40(void*);   // 0x00000001412CDE40
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014300C1B0(Object_14300C1B0*, void*, int);   // 0x000000014300C1B0
void* sub_0000000143013590(void*, void*);   // 0x0000000143013590
bool sub_0000000143013640(void*, void*);   // 0x0000000143013640
void* sub_0000000143017530(void*, int);   // 0x0000000143017530
float sub_0000000143019120(void*);   // 0x0000000143019120
void* sub_0000000143019D50(void*, void*);   // 0x0000000143019D50
void* sub_000000014301CF50(void*);   // 0x000000014301CF50
void sub_000000014301DFB0(void*, void*);   // 0x000000014301DFB0
void* sub_000000014301F090(void*);   // 0x000000014301F090
void* sub_000000014301F370(Object_14301F370_1*, Object_14301F370*);   // 0x000000014301F370

// 0x000000014300BF80
void sub_000000014300BF80(Object_14300C1B0* pArg1, int nArg2, void* pArg3, Object_14300BF80_2* pArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    Object_14301F370_1* pLocal2 = (Object_14301F370_1*)sub_0000000143017530(pLocal1, nArg2);
    if (Byte(nArg5) != Byte(2))
    {
        for (int nLocal3 = (int)(long long)sub_000000014301F090(&pLocal2->n00) - 1; nLocal3 >= 0; --nLocal3)
        {
            Object_14301F370_1* pLocal4 = pLocal2;
            void* pLocal5 = sub_0000000143019D50(pLocal4, (void*)(long long)nLocal3);
            void* pLocal6 = pLocal5;
            Object_14300BF80 tLocal7;
            bool bLocal8 = sub_0000000143013640(sub_000000014149D060(pLocal6, &tLocal7), pArg3);
            sub_0000000141066AE0(&tLocal7);
            if (bLocal8)
            {
                if (Byte(nArg5) == Byte(1))
                    sub_000000014300C1B0(pArg1, pLocal5, nArg2);
                if (Byte(nArg5) == Byte(1) || Byte(nArg5) == Byte(0))
                {
                    Object_14301F370_1* pLocal9 = pLocal2;
                    sub_000000014301F370(pLocal9, &((Object_14301F370*)sub_000000014301CF50(&pLocal2->n00))[nLocal3]);
                }
            }
        }
    }
    Object_14300BF80_1 tLocal10;
    sub_0000000143019120(&tLocal10);
    tLocal10.f10 = 0.0f;
    tLocal10.n14 = 1;
    tLocal10.n15 = 1;
    Object_14300BF80_2 tLocal11 = {};
    sub_0000000143013590(&tLocal10, pArg3);
    tLocal10.n14 = nArg6;
    tLocal10.n15 = nArg7;
    tLocal11 = *pArg4;
    Object_14301F370_1* pLocal12 = pLocal2;
    sub_000000014301DFB0(pLocal12, &tLocal10);
    sub_00000001412CDE40(&tLocal10);
}
