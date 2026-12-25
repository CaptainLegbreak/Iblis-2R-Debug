// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451D85E0;
struct Object_1451D85E0_1;
struct Object_1451D85E0_2;
struct Object_1451D85E0_3;
struct Object_1451D85E0_4;
struct Object_1451D85E0_5;
struct Object_1451D85E0_6;
struct Object_1451D85E0_7;
struct Object_1451D85E0_8;
struct Object_1451D85E0_9;
struct Object_1451D85E0_10;
struct Object_1451D85E0_11;
struct Object_1451D85E0_12;
struct Object_1451D85E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1451D85E0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x4F];
    unsigned char n70;                  // 0x70
};
struct Object_1451D85E0_2
{
    void* _unk0x00[3];
};
struct Object_1451D85E0_3
{
    void* _unk0x00[3];
};
struct Object_1451D85E0_4
{
    void* _unk0x00[4];
};
struct Object_1451D85E0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1451D85E0_6
{
    void* _unk0x00[3];
};
struct Object_1451D85E0_7
{
    void* _unk0x00[3];
};
struct Object_1451D85E0_8
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1451D85E0_9
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_1451D85E0_10
{
    void* _unk0x00[4];
};
struct Object_1451D85E0_11
{
    void* _unk0x00[3];
};
struct Object_1451D85E0_12
{
    void* _unk0x00[3];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
struct Left_1451D85E0_1403BD140 { void* p; };
struct Right_1451D85E0_1403BD140 { void* p; };
void* operator<<(Left_1451D85E0_1403BD140&, Right_1451D85E0_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_00000001434DA6D0(void*);   // 0x00000001434DA6D0
void sub_00000001434DBBC0(void*);   // 0x00000001434DBBC0
bool sub_00000001434DC5F0(void*, void*);   // 0x00000001434DC5F0
void* sub_00000001434E5840(void*, void*);   // 0x00000001434E5840
void* sub_0000000143CF79F0(void*);   // 0x0000000143CF79F0
void* sub_0000000143E4C730(void*);   // 0x0000000143E4C730
void* sub_0000000143E7C0A0(void*, void*);   // 0x0000000143E7C0A0
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451C9E50(void*, void*, void*);   // 0x00000001451C9E50
bool sub_00000001451DA610(void*, void*);   // 0x00000001451DA610
bool sub_00000001451DA660(void*, void*);   // 0x00000001451DA660
void* sub_00000001451DAAD0(void*);   // 0x00000001451DAAD0
void* sub_00000001451DAAF0(void*);   // 0x00000001451DAAF0
void sub_00000001451DAB10(void*);   // 0x00000001451DAB10
void sub_00000001451DABC0(void*);   // 0x00000001451DABC0
void sub_00000001451DBAD0(void*, void*);   // 0x00000001451DBAD0
void sub_00000001451DBBD0(void*, void*);   // 0x00000001451DBBD0
void sub_00000001451DBCD0(void*);   // 0x00000001451DBCD0
void sub_00000001451DBF30(void*, void*);   // 0x00000001451DBF30
void sub_00000001451DBFA0(void*, void*);   // 0x00000001451DBFA0
void* sub_00000001451DC450(void*, void*);   // 0x00000001451DC450

// 0x00000001451D85E0
void sub_00000001451D85E0(Object_1451D85E0_1* pArg1)
{
    if (!((Object_1451D85E0*)sub_000000014511DF30(&pArg1->n20))->n00)
    {
        sub_00000001451DBCD0(&pArg1->n70);
        return;
    }
    int nLocal1 = sub_0000000145039C00();
    void* pLocal2 = &pArg1->n70;
    Object_1451D85E0_2 tLocal3;
    sub_00000001451DBAD0(pLocal2, &tLocal3);
    Object_1451D85E0_3 tLocal4;
    sub_00000001451DBF30(pLocal2, &tLocal4);
    for (; sub_00000001451DA610(&tLocal3, &tLocal4); sub_00000001451DAB10(&tLocal3))
    {
        Object_1451D85E0_5* pLocal5 = (Object_1451D85E0_5*)sub_00000001451DAAD0(&tLocal3);
        Object_1451D85E0_4 tLocal6;
        sub_00000001434DA6D0(&tLocal6);
        void* pLocal7 = &pLocal5->n28;
        Object_1451D85E0_6 tLocal8;
        sub_00000001451DBBD0(pLocal7, &tLocal8);
        Object_1451D85E0_7 tLocal9;
        sub_00000001451DBFA0(pLocal7, &tLocal9);
        for (; sub_00000001451DA660(&tLocal8, &tLocal9); sub_00000001451DABC0(&tLocal8))
        {
            Object_1451D85E0_8* pLocal10 = (Object_1451D85E0_8*)sub_00000001451DAAF0(&tLocal8);
            unsigned int nLocal11 = nLocal1 - pLocal10->n08;
            if (nLocal11 < 0xEA60)
            {
                continue;
            }
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                Object_1451D85E0_9 tLocal12;
                sub_0000000145127D70((Object_145127D70*)(&tLocal12), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\request_tracker.cpp", 286);
                void* pLocal13 = sub_00000001403BD1A0(&tLocal12.n68, (void*)"Removing [");
                void* pLocal14 = pLocal10->p00;
                sub_00000001403BD1A0((*(Left_1451D85E0_1403BD140*)(sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal13, pLocal14), (void*)": ")) << *(Right_1451D85E0_1403BD140*)(&pLocal10->n10)), (void*)"] from request tracker due to timeout");
                sub_0000000145127F90((Object_145127F90*)(&tLocal12));
            }
            Object_1451D85E0_10 tLocal15;
            sub_00000001451C9E50(&tLocal6, &tLocal15, &pLocal10->p00);
        }
        void* pLocal16 = &tLocal6;
        Object_1451D85E0_11 tLocal17;
        sub_0000000143E7C0A0(pLocal16, &tLocal17);
        Object_1451D85E0_12 tLocal18;
        sub_00000001434E5840(pLocal16, &tLocal18);
        for (; sub_00000001434DC5F0(&tLocal17, &tLocal18); sub_0000000143CF79F0(&tLocal17))
        {
            void* pLocal19 = sub_0000000143E4C730(&tLocal17);
            void* pLocal20 = &pLocal5->n28;
            sub_00000001451DC450(pLocal20, pLocal19);
        }
        sub_00000001434DBBC0(&tLocal6);
    }
}
