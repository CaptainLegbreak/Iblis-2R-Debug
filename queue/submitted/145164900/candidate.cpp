// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145164900;
struct Object_145164900_1;
struct Object_145164900_2;
struct Object_145164900_3;
struct Object_145164900_4;
struct Object_145164900_4
{
    void* _unk0x00[3];
};
struct Object_145164900_3
{
    void* _unk0x00[3];
};
struct Object_145164900_2
{
    Object_145164900_1* p00;                // 0x00
};
struct Object_145164900_1
{
    Object_145164900_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_145164900
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000142A20230(void*);   // 0x0000000142A20230
void* sub_000000014515FFE0(void*, void*, void*, void*);   // 0x000000014515FFE0
void* sub_0000000145160F30(void*, void*);   // 0x0000000145160F30
void* sub_0000000145161A20(void*, void*, void*);   // 0x0000000145161A20
void* sub_0000000145164CD0(void*);   // 0x0000000145164CD0
void* sub_0000000145167290(void*, void*, void*, void*);   // 0x0000000145167290
void* sub_000000014516B790(void*, void*);   // 0x000000014516B790
void* sub_00000001451702B0(void*, void*);   // 0x00000001451702B0
bool sub_00000001451703A0(void*);   // 0x00000001451703A0
void* sub_0000000145170940(void*, void*, void*);   // 0x0000000145170940
void* sub_0000000145170B20(void*, void*);   // 0x0000000145170B20
void* sub_0000000145170BC0(void*, void*);   // 0x0000000145170BC0
void sub_0000000145170C60(void*);   // 0x0000000145170C60
void* sub_0000000145170E80(void*, void*);   // 0x0000000145170E80
void sub_0000000145172590(void*, void*);   // 0x0000000145172590

// 0x0000000145164900
void* sub_0000000145164900(Object_145164900* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000145170BC0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000145160F30(&nLocal3, sub_00000001451702B0(pArg1, &nLocal2));
    sub_0000000145170C60(pArg1);
    Object_145164900_1* pLocal4 = (Object_145164900_1*)sub_0000000145170E80(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)24, pLocal4);
    void* pLocal6 = sub_0000000140600B90(pArg4);
    void* pLocal7 = sub_0000000142A20230(pArg3);
    sub_000000014515FFE0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000145170B20(pArg1, sub_000000014516B790(&nLocal1, *(void**)sub_0000000145164CD0(&pLocal4->n08)));
    Object_145164900_2* pLocal9 = (Object_145164900_2*)sub_0000000145170940(pArg1, pLocal8, sub_0000000145164CD0(&pLocal4->n08));
    Object_145164900_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000145172590(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_145164900_3 tLocal12;
        sub_0000000145161A20(pArg2, sub_0000000145167290(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001451703A0(pArg1))
        pLocal8 = sub_0000000145170B20(pArg1, sub_000000014516B790(&nLocal1, *(void**)sub_0000000145164CD0(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_145164900_4 tLocal14;
    sub_0000000145161A20(pArg2, sub_0000000145167290(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
