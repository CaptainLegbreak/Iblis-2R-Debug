// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300C1B0;
struct Object_14300C830;
struct Object_14301F370;
struct Object_14301F370_1;
struct Object_14300C830
{
    char _unk0x00[0x15];
    unsigned char n15;                      // 0x15
};
struct Object_14301F370_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14301F370
{
    char _unk0x00[0x40];
};

void sub_000000014300C1B0(Object_14300C1B0*, void*, int);   // 0x000000014300C1B0
void* sub_0000000143019D50(void*, void*);   // 0x0000000143019D50
void* sub_000000014301CF50(void*);   // 0x000000014301CF50
void* sub_000000014301F090(void*);   // 0x000000014301F090
void* sub_000000014301F370(Object_14301F370_1*, Object_14301F370*);   // 0x000000014301F370

// 0x000000014300C830
void sub_000000014300C830(Object_14300C1B0* pArg1, Object_14301F370_1* pArg2, int nArg3)
{
    for (int nLocal1 = (int)(long long)sub_000000014301F090(&pArg2->n00) - 1; nLocal1 >= 0; --nLocal1)
    {
        Object_14301F370_1* pLocal2 = pArg2;
        Object_14300C830* pLocal3 = (Object_14300C830*)sub_0000000143019D50(pLocal2, (void*)(long long)nLocal1);
        if (pLocal3->n15)
        {
            sub_000000014300C1B0(pArg1, pLocal3, nArg3);
            Object_14301F370_1* pLocal4 = pArg2;
            sub_000000014301F370(pLocal4, &((Object_14301F370*)sub_000000014301CF50(&pArg2->n00))[nLocal1]);
        }
    }
}
