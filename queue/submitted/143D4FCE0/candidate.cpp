// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D4FCE0;
struct Object_143D4FCE0_1;
struct Object_143D4FCE0_2;
struct Object_143D4FCE0_3;
struct Object_143D4FCE0_4;
struct Object_143D4FCE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
};
struct Object_143D4FCE0_1
{
    void* _unk0x00[14];
};
struct Object_143D4FCE0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143D4FCE0_3
{
    void* p00;                          // 0x00
    long long a08[5];
};
struct Object_143D4FCE0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
};

struct Callback_141086010
{
    ~Callback_141086010();   // 0x0000000143D6C4C0
    void* _unk0x00[1];
};
void sub_0000000143D597F0(void*, void*);   // 0x0000000143D597F0
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D659F0(void*);   // 0x0000000143D659F0
void* sub_0000000143D67230(void*, void*, void*, void*);   // 0x0000000143D67230
bool sub_0000000143D6CCB0(void*, void*);   // 0x0000000143D6CCB0
void* sub_0000000143D6D1A0(void*);   // 0x0000000143D6D1A0
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
void* sub_0000000143D793C0(void*, void*);   // 0x0000000143D793C0
void sub_0000000143D7A8A0(void*, void*, void*);   // 0x0000000143D7A8A0
void* sub_0000000143E1F960(void*);   // 0x0000000143E1F960
void* sub_0000000143E1F980(void*);   // 0x0000000143E1F980
void* sub_0000000143E1F9A0(void*);   // 0x0000000143E1F9A0
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void sub_00000001448C2460(void*, void*, void*, void*, void*);   // 0x00000001448C2460

// 0x0000000143D4FCE0
void sub_0000000143D4FCE0(Object_143D4FCE0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p00)
    {
        void* pLocal1 = sub_0000000143D5EA80(pArg1->p00);
        if (sub_00000001448C1A30(pLocal1))
        {
            void* pLocal2 = &pArg1->n88;
            void* pLocal3;
            sub_0000000143D7A8A0(pLocal2, &pLocal3, sub_0000000143E1F980(pArg2));
            void* pLocal4 = &pArg1->n88;
            void* pLocal5;
            if (sub_0000000143D6CCB0(&pLocal3, sub_0000000143D793C0(pLocal4, &pLocal5)))
            {
                Object_143D4FCE0_1 tLocal7;
                void* pLocal6 = &tLocal7;
                void* pLocal8 = &((Object_143D4FCE0_2*)sub_0000000143E1F9A0(pArg2))->n08;
                void* pLocal9 = sub_0000000143E1F960(pArg2);
                void* pLocal10 = sub_0000000143D659F0(pArg3);
                Object_143D4FCE0_3 tLocal11;
                sub_0000000143D597F0(&tLocal11.a08, sub_0000000143D67230(pLocal6, pLocal8, pLocal9, pLocal10));
                void* pLocal12 = ((Object_143D4FCE0_4*)sub_0000000143D6D1A0(&pLocal3))->p08;
                void* pLocal13 = &((Object_143D4FCE0_4*)sub_0000000143D6D1A0(&pLocal3))->n38;
                void* pLocal14 = sub_0000000143D73AB0(pLocal1);
                sub_00000001448C2460(pLocal1, pLocal14, pLocal13, pLocal12, &tLocal11.a08);
                ((Callback_141086010*)(&tLocal11.a08))->Callback_141086010::~Callback_141086010();
            }
        }
    }
}
