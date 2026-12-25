// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145044C60;
struct Object_145049250;
struct Object_1450477D0;
struct Object_1450477D0_1;
struct Object_1450477D0_2;
struct Object_1450477D0_3;
struct Object_1450477D0_3;
struct Object_1450477D0
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
};
struct Object_1450477D0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1450477D0_2
{
    void* _unk0x00[2];
};
struct Object_1450477D0_3
{
    void* _unk0x00[2];
};

void* sub_0000000140884DB0(void*);   // 0x0000000140884DB0
void* sub_0000000141A8EE60(void*);   // 0x0000000141A8EE60
void* sub_0000000141A8EE70(void*, void*);   // 0x0000000141A8EE70
void sub_0000000145044AE0(void*, void*, void*);   // 0x0000000145044AE0
void* sub_0000000145044C60(Object_145044C60*, void*, void*, void*, void*, void*);   // 0x0000000145044C60
void sub_0000000145044E60(void*, void*, void*);   // 0x0000000145044E60
void* sub_00000001450469A0(void*, void*, void*);   // 0x00000001450469A0
bool sub_0000000145047560(void*, void*, void*);   // 0x0000000145047560
void sub_0000000145049250(Object_145049250*);   // 0x0000000145049250
void sub_000000014504AA30(void*);   // 0x000000014504AA30
void* sub_000000014504AD20(void*);   // 0x000000014504AD20
void* sub_000000014504ADE0(void*);   // 0x000000014504ADE0
void* sub_000000014504AF60(void*, void*, void*);   // 0x000000014504AF60
void* sub_000000014504B960(void*);   // 0x000000014504B960

// 0x00000001450477D0
void* sub_00000001450477D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1450477D0 tLocal1;
    sub_00000001450469A0(pArg1, &tLocal1, pArg3);
    if (sub_0000000145047560(pArg1, tLocal1.p10, pArg3))
    {
        unsigned char nLocal2 = 0;
        sub_0000000145044AE0(pArg2, &tLocal1.p10, &nLocal2);
        return pArg2;
    }
    sub_000000014504AA30(pArg1);
    Object_1450477D0_1* pLocal3 = (Object_1450477D0_1*)sub_000000014504AD20(pArg1);
    unsigned char nLocal5;
    void* pLocal4 = sub_0000000141A8EE60(&nLocal5);
    void* pLocal7;
    void* pLocal6 = sub_0000000141A8EE70(&pLocal7, sub_0000000140884DB0(pArg3));
    void* pLocal8 = pLocal3->p08;
    void* pLocal9 = sub_000000014504ADE0(pArg1);
    Object_1450477D0_2 tLocal11;
    void* pLocal10 = sub_000000014504B960(sub_0000000145044C60((Object_145044C60*)(&tLocal11), pLocal9, pLocal8, (void*)"", pLocal6, pLocal4));
    sub_0000000145049250((Object_145049250*)(&tLocal11));
    Object_1450477D0_3 tLocal12;
    tLocal12 = *(Object_1450477D0_3*)(&tLocal1);
    void* pLocal13 = sub_000000014504AF60(pLocal3, &tLocal12, pLocal10);
    unsigned char nLocal14 = 1;
    sub_0000000145044E60(pArg2, &pLocal13, &nLocal14);
    return pArg2;
}
