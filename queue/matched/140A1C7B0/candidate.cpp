// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140A24140;
struct JsonValue;
struct Object_140A17110;
struct Object_140A1C7B0;
struct Object_140A1C7B0_1;
struct Object_140A1C7B0_2;
struct Object_140A1C7B0_3;
struct Object_140A1C7B0_4;
struct Object_140A1C7B0_5;
struct Object_140A1C7B0_6;
struct Object_140A1C7B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x69F];
};
struct Object_140A1C7B0_1
{
    Object_140A1C7B0_2* p00;            // 0x00
};
struct Object_140A1C7B0_2
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
};
struct Object_140A1C7B0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
};
struct Object_140A1C7B0_4
{
    void* p00;                          // 0x00
};
struct Object_140A1C7B0_5
{
    void* p00;                          // 0x00
};
struct Object_140A1C7B0_6
{
    void* _unk0x00[2];
};

struct Vector_140A24140
{
    Element_140A24140& operator[](unsigned long long);   // 0x0000000140A24140
    void* _unk0x00[1];
};
int sub_0000000140A11900(JsonValue*, void*, int(*)(void*,void*), int, unsigned char*);   // 0x0000000140A11900
float sub_0000000140A11970(JsonValue*, void*, float(*)(void*,void*), float, unsigned char*);   // 0x0000000140A11970
bool sub_0000000140A11A80(void*, void*);   // 0x0000000140A11A80
void sub_0000000140A11FE0(void*, void*, void*);   // 0x0000000140A11FE0
void sub_0000000140A12A60(void*, void*, void*);   // 0x0000000140A12A60
void* sub_0000000140A17110(Object_140A17110*, void*);   // 0x0000000140A17110
void* sub_0000000140A18050(void*, void*);   // 0x0000000140A18050
void* sub_0000000140A18B50(void*, void*);   // 0x0000000140A18B50
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
void sub_0000000140A1B1B0(void*);   // 0x0000000140A1B1B0
void* sub_0000000140A1B3C0(void*, void*);   // 0x0000000140A1B3C0
void* sub_0000000140A1B430(void*, void*);   // 0x0000000140A1B430
float sub_0000000140A1FEF0(void*, void*);   // 0x0000000140A1FEF0
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30
void* sub_0000000140A260F0(void*);   // 0x0000000140A260F0

// 0x0000000140A1C7B0
void* sub_0000000140A1C7B0(Object_140A1C7B0_1* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = pArg3 == (void*)-1 ? 1 : 0;
    Object_140A1C7B0 tLocal2;
    tLocal2.n00 = 1;
    tLocal2.n04 = 1;
    tLocal2.n08 = 0;
    tLocal2.n0C = 1;
    tLocal2.n10 = 0;
    tLocal2.f14 = 0.0f;
    tLocal2.f18 = 0.0f;
    Array_140A194A0(&tLocal2.n20);
    D2DesecratedModsStrc(&tLocal2.n60);
    void* pLocal4;
    if (!nLocal1)
    {
        void* pLocal3 = &pArg1->p00->n280;
        pLocal4 = &((Vector_140A24140*)pLocal3)->operator[]((unsigned long long)pArg3);
    }
    else
    {
        pLocal4 = &tLocal2;
    }
    void* pLocal5 = pLocal4;
    Object_140A1C7B0_3* pLocal6 = (Object_140A1C7B0_3*)pLocal5;
    tLocal2.n00 = sub_0000000140A11900((JsonValue*)pArg2, (void*)"bound_incl_min", (int(*)(void*,void*))sub_0000000140A1FF30, pLocal6->n00, &nLocal1);
    tLocal2.n04 = sub_0000000140A11900((JsonValue*)pArg2, (void*)"bound_incl_max", (int(*)(void*,void*))sub_0000000140A1FF30, pLocal6->n04, &nLocal1);
    tLocal2.n08 = sub_0000000140A11900((JsonValue*)pArg2, (void*)"boost_level", (int(*)(void*,void*))sub_0000000140A1FF30, pLocal6->n08, &nLocal1);
    tLocal2.n0C = sub_0000000140A11900((JsonValue*)pArg2, (void*)"difficulty_scale", (int(*)(void*,void*))sub_0000000140A1FF30, pLocal6->n0C, &nLocal1);
    tLocal2.n10 = sub_0000000140A11900((JsonValue*)pArg2, (void*)"boost_experience_percent", (int(*)(void*,void*))sub_0000000140A1FF30, pLocal6->n10, &nLocal1);
    tLocal2.f14 = sub_0000000140A11970((JsonValue*)pArg2, (void*)"chance_to_gain_herald_token", (float(*)(void*,void*))sub_0000000140A1FEF0, pLocal6->f14, &nLocal1);
    tLocal2.f18 = sub_0000000140A11970((JsonValue*)pArg2, (void*)"chance_for_token_to_convert_to_herald", (float(*)(void*,void*))sub_0000000140A1FEF0, pLocal6->f18, &nLocal1);
    if (sub_0000000140A11A80(pArg2, (void*)"unique_mod_chance_boosts"))
    {
        void* pLocal7;
        sub_0000000140A12A60(pArg2, (void*)"unique_mod_chance_boosts", ((Object_140A1C7B0_4*)sub_0000000140A18B50(&pLocal7, &tLocal2))->p00);
        nLocal1 = 1;
    }
    else
    {
        sub_0000000140A1B430((char*)&tLocal2 + 32, &pLocal6->n20);
    }
    if (sub_0000000140A11A80(pArg2, (void*)"herald_tiers"))
    {
        Object_140A1C7B0_6 tLocal8;
        sub_0000000140A11FE0(pArg2, (void*)"herald_tiers", ((Object_140A1C7B0_5*)sub_0000000140A18050(&tLocal8, &tLocal2))->p00);
        nLocal1 = 1;
    }
    else
    {
        sub_0000000140A1B3C0((char*)&tLocal2 + 96, &pLocal6->n60);
    }
    if (nLocal1)
    {
        void* pLocal9 = &pArg1->p00->n280;
        sub_0000000140A17110((Object_140A17110*)pLocal9, &tLocal2);
        unsigned long long nLocal10 = (unsigned long long)((char*)sub_0000000140A260F0(&pArg1->p00->n280) - 1);
        sub_0000000140A1B1B0(&tLocal2);
        return (void*)nLocal10;
    }
    void* pLocal11 = pArg3;
    sub_0000000140A1B1B0(&tLocal2);
    return pLocal11;
}
