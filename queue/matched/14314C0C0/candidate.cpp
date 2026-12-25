// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14314BC00_1;
struct Object_14314C0C0;
struct Object_14314C0C0_1;
struct Object_14314C0C0_1
{
    void* _unk0x00[4];
};
struct Object_14314C0C0
{
    char _unk0x00[0x14];
};
struct Object_14314BC00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000142C59D10(void*);   // 0x0000000142C59D10
bool sub_0000000142CBC4B0(void*, void*, void*);   // 0x0000000142CBC4B0
void* sub_0000000142CE4510(void*);   // 0x0000000142CE4510
void* sub_0000000142CEF4A0(void*);   // 0x0000000142CEF4A0
void* sub_0000000142CF14D0(void*);   // 0x0000000142CF14D0
void* sub_000000014314B460(void*, void*, void*);   // 0x000000014314B460
void* sub_000000014314B6C0(void*, void*, void*);   // 0x000000014314B6C0
void* sub_000000014314BC00(Object_14314BC00_1*, void*);   // 0x000000014314BC00
void* sub_000000014314C340(void*, void*, void*);   // 0x000000014314C340
void* sub_000000014314C530(void*, void*);   // 0x000000014314C530
void* sub_000000014314C650(void*);   // 0x000000014314C650
void* sub_000000014314C660(void*);   // 0x000000014314C660

// 0x000000014314C0C0
void* sub_000000014314C0C0(Object_14314BC00_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14314C0C0* pLocal1 = (Object_14314C0C0*)sub_0000000142CE4510(&pArg1->n00);
    Object_14314C0C0* pLocal2 = (Object_14314C0C0*)sub_0000000142CEF4A0(&pArg1->n00);
    void* pLocal3 = sub_000000014314C650(pArg4);
    void* pLocal4 = sub_000000014314C660(pArg3);
    Object_14314C0C0_1 tLocal5;
    sub_000000014314B6C0(&tLocal5, pLocal4, pLocal3);
    Object_14314C0C0* pLocal6 = (Object_14314C0C0*)sub_000000014314BC00(pArg1, sub_0000000142CF14D0(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_14314BC00_1* pLocal8 = pArg1;
        sub_000000014314C530(pLocal8, sub_0000000142C59D10(&tLocal5));
        pLocal6 = &((Object_14314C0C0*)sub_0000000142CE4510(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_000000014314B460(pArg2, &pLocal6, &nLocal9);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142CBC4B0(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_000000014314B460(pArg2, &pLocal6, &nLocal11);
        return pArg2;
    }
    Object_14314BC00_1* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142C59D10(&tLocal5);
    Object_14314C0C0* pLocal14 = pLocal6;
    pLocal6 = (Object_14314C0C0*)sub_000000014314C340(pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_000000014314B460(pArg2, &pLocal6, &nLocal15);
    return pArg2;
}
