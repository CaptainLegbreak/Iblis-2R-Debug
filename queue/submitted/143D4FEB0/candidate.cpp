// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D66B40;
struct Object_1448C1A30;
struct Object_143D4FEB0;
struct Object_143D4FEB0_1;
struct Object_143D4FEB0_2;
struct Object_143D4FEB0_3;
struct Object_143D66B40
{
    Object_143D66B40(void*, void*, void*);   // 0x0000000143D66B40
    Object_143D66B40(const Object_143D66B40&);
    void* _unk0x00[15];
};
struct Object_143D4FEB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
};
struct Object_143D4FEB0_1
{
    long long _unk0x00[5];
};
struct Object_143D4FEB0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143D4FEB0_3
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
void sub_0000000143D59490(void*, Object_143D66B40);   // 0x0000000143D59490
// iblis: differs an object is passed by value
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D659F0(void*);   // 0x0000000143D659F0
bool sub_0000000143D6CCB0(void*, void*);   // 0x0000000143D6CCB0
void* sub_0000000143D6D1A0(void*);   // 0x0000000143D6D1A0
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
void* sub_0000000143D793C0(void*, void*);   // 0x0000000143D793C0
void* sub_0000000143D7A0E0(void*, void*, void*);   // 0x0000000143D7A0E0
void sub_0000000143D7A8A0(void*, void*, void*);   // 0x0000000143D7A8A0
void* sub_0000000143E1F960(void*);   // 0x0000000143E1F960
void* sub_0000000143E1F980(void*);   // 0x0000000143E1F980
void* sub_0000000143E1F9A0(void*);   // 0x0000000143E1F9A0
bool sub_00000001448C1A30(Object_1448C1A30*);   // 0x00000001448C1A30
void sub_00000001448C2530(void*, void*, void*, void*, void*);   // 0x00000001448C2530

// 0x0000000143D4FEB0
void* sub_0000000143D4FEB0(Object_143D4FEB0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p00)
    {
        void* pLocal1 = sub_0000000143D5EA80(pArg1->p00);
        if (sub_00000001448C1A30((Object_1448C1A30*)pLocal1))
        {
            void* pLocal2 = &pArg1->n88;
            void* pLocal3;
            sub_0000000143D7A8A0(pLocal2, &pLocal3, sub_0000000143E1F980(pArg2));
            void* pLocal4 = &pArg1->n88;
            void* pLocal5;
            if (sub_0000000143D6CCB0(&pLocal3, sub_0000000143D793C0(pLocal4, &pLocal5)))
            {
                Object_143D4FEB0_1 tLocal6;
                sub_0000000143D59490(&tLocal6, Object_143D66B40{ &((Object_143D4FEB0_2*)sub_0000000143E1F9A0(pArg2))->n08, sub_0000000143E1F960(pArg2), sub_0000000143D659F0(pArg3) });
                void* pLocal7 = ((Object_143D4FEB0_3*)sub_0000000143D6D1A0(&pLocal3))->p08;
                void* pLocal8 = &((Object_143D4FEB0_3*)sub_0000000143D6D1A0(&pLocal3))->n38;
                void* pLocal9 = sub_0000000143D73AB0(pLocal1);
                sub_00000001448C2530(pLocal1, pLocal9, pLocal8, pLocal7, &tLocal6);
                ((Callback_141086010*)(&tLocal6))->Callback_141086010::~Callback_141086010();
                void* pLocal10 = &pArg1->n88;
                void* pLocal11 = pLocal3;
                void* pLocal12;
                return sub_0000000143D7A0E0(pLocal10, &pLocal12, pLocal11);
            }
        }
    }
}
