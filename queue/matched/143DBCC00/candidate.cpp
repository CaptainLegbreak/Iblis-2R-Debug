// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DBCC00;
struct Object_143DBCC00_1;
struct Object_143DBCC00_2;
struct Object_143DBCC00_3;
struct Object_143DBCC00_4;
struct Object_143DBCC00
{
    Object_143DBCC00_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_143DBCC00_1
{
    void* _unk0x00[2];
};
struct Object_143DBCC00_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143DBCC00_3
{
    void* _unk0x00[5];
};
struct Object_143DBCC00_4
{
    void* _unk0x00[5];
};

struct Object_143D1AAE0
{
    void sub_0000000143D1AAE0();   // 0x0000000143D1AAE0
    void* _unk0x00[1];
};
struct Object_143D1A8A0
{
    void sub_0000000143D1A8A0(unsigned char);   // 0x0000000143D1A8A0
    void* _unk0x00[1];
};
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void* sub_0000000142D8D7A0(void*, void*);   // 0x0000000142D8D7A0
void* sub_0000000143D1A500(void*, void*);   // 0x0000000143D1A500
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
void sub_0000000143D41030(void*);   // 0x0000000143D41030
void sub_0000000143DC0EE0(void*, void*);   // 0x0000000143DC0EE0
void* sub_0000000143DC21B0(void*, void*);   // 0x0000000143DC21B0
void* sub_0000000143DC3FA0(void*);   // 0x0000000143DC3FA0
void* sub_0000000143DC3FE0(void*);   // 0x0000000143DC3FE0
void* sub_0000000143DC4130(void*, void*);   // 0x0000000143DC4130
void* sub_0000000143DC4990(void*);   // 0x0000000143DC4990

// 0x0000000143DBCC00
void sub_0000000143DBCC00(Object_143DBCC00* pArg1, void* pArg2)
{
    if (pArg1->p00)
    {
        Object_143DBCC00_1 tLocal1;
        sub_0000000142D8D7A0(&tLocal1, &pArg1->n08);
        if (sub_0000000143DC4990(&pArg1->n10) == sub_0000000143DC3FE0(&pArg1->n10))
        {
            void* pLocal2 = &pArg1->p00->nF0;
            Object_143DBCC00_3 tLocal4;
            void* pLocal3 = sub_0000000143D1B720(pLocal2, &tLocal4);
            void* pLocal5 = &pArg1->n10;
            void* pLocal6 = sub_0000000143DC21B0(pLocal5, 0);
            ((Object_143D1AAE0*)sub_0000000143D1A500(pLocal3, pLocal6))->sub_0000000143D1AAE0();
            sub_0000000143D41030(&tLocal4);
            void* pLocal7 = &pArg1->n10;
            sub_0000000143DC4130(pLocal7, sub_0000000143DC3FA0(&pArg1->n10));
        }
        void* pLocal8 = &pArg1->n10;
        sub_0000000143DC0EE0(pLocal8, pArg2);
        void* pLocal9 = &pArg1->p00->nF0;
        Object_143DBCC00_4 tLocal11;
        void* pLocal10 = sub_0000000143D1B720(pLocal9, &tLocal11);
        void* pLocal12 = sub_0000000143D1A500(pLocal10, pArg2);
        ((Object_143D1A8A0*)pLocal12)->sub_0000000143D1A8A0(0);
        sub_0000000143D41030(&tLocal11);
        sub_000000014101E2A0(&tLocal1);
    }
}
