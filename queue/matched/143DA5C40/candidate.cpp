// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120_1;
struct Object_143C7A790;
struct Object_143D1C7D0;
struct Object_143D1CC30_4;
struct Object_143D1D470;
struct Object_143D24C00_2;
struct Object_143D49A70;
struct Object_143DA7A60;
struct Object_143DA5C40;
struct Object_143DA5C40_1;
struct Object_143DA5C40_2;
struct Object_143DA5C40_3;
struct Object_143DA5C40_4;
struct Object_143DA5C40_5;
struct Object_143DA5C40_6;
struct Object_143DA5C40_7;
struct Object_143DA7A60
{
    Object_143DA7A60(void*, void*);   // 0x0000000143DA7A60
    Object_143DA7A60(const Object_143DA7A60&);
    void* _unk0x00[10];
};
struct Object_143DA5C40
{
    Object_143DA5C40_3* p00;            // 0x00
};
struct Object_143DA5C40_1
{
    long long _unk0x00[4];
};
struct Object_143DA5C40_2
{
    void* _unk0x00[3];
};
struct Object_143DA5C40_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143DA5C40_4
{
    void* _unk0x00[6];
};
struct Object_143DA5C40_5
{
    void* _unk0x00[2];
};
struct Object_143DA5C40_6
{
    void* _unk0x00[6];
};
struct Object_143DA5C40_7
{
    long long _unk0x00[5];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
bool sub_0000000143C52E70(void*);   // 0x0000000143C52E70
void* sub_0000000143C75450(void*);   // 0x0000000143C75450
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void* sub_0000000143C7A790(Object_143C7A790*, int);   // 0x0000000143C7A790
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
bool sub_0000000143CA06B0(void*);   // 0x0000000143CA06B0
bool sub_0000000143D1C7D0(Object_143D1C7D0*, void*, void*, void*);   // 0x0000000143D1C7D0
bool sub_0000000143D1C8C0(Object_143D24C00_2*, Object_140384120_1*, void*);   // 0x0000000143D1C8C0
int sub_0000000143D1CC30(Object_143D1CC30_4*, void*, void*);   // 0x0000000143D1CC30
void sub_0000000143D1D470(Object_143D1D470*, void*, unsigned char, Object_143D49A70*);   // 0x0000000143D1D470
void* sub_0000000143D968C0(void*);   // 0x0000000143D968C0
void sub_0000000143D9B480(void*, void*, void*);   // 0x0000000143D9B480
void sub_0000000143DA6DA0(void*, Object_143DA7A60);   // 0x0000000143DA6DA0
// iblis: differs an object is passed by value
bool sub_000000014480E990(void*);   // 0x000000014480E990
void sub_000000014480ECC0(void*, void*, void*);   // 0x000000014480ECC0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143DA5C40
void sub_0000000143DA5C40(Object_143DA5C40* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (pArg1->p00)
    {
        Object_143DA5C40_1 tLocal1;
        sub_0000000144B4B120(&tLocal1);
        Object_143DA5C40_2 tLocal2;
        sub_0000000143C7A760(&tLocal2);
        void* pLocal3 = &pArg1->p00->nF0;
        sub_0000000143D1CC30((Object_143D1CC30_4*)pLocal3, pArg2, &tLocal2);
        if (sub_0000000143C89F40(&tLocal2) == (void*)1)
        {
            void* pLocal4 = &pArg1->p00->nF0;
            Object_143DA5C40_4 tLocal6;
            void* pLocal5 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal6), 0);
            void* pLocal7 = sub_0000000143C7D480(&tLocal2, 0);
            sub_0000000143D1C7D0((Object_143D1C7D0*)pLocal4, pLocal7, &tLocal1, pLocal5);
            sub_0000000143C7C260(&tLocal6);
        }
        else
        {
            if (!sub_0000000143C89F40(&tLocal2))
            {
                void* pLocal8 = &pArg1->p00->nF0;
                Object_143DA5C40_5 tLocal9;
                ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal9);
                sub_0000000143D1C8C0((Object_143D24C00_2*)pLocal8, (Object_140384120_1*)(&tLocal9), &tLocal1);
            }
        }
        if (sub_0000000143CA06B0(&tLocal1))
        {
            if (sub_0000000143C52E70(pArg2) || nArg3)
            {
                void* pLocal10 = &pArg1->p00->nF0;
                Object_143DA5C40_6 tLocal12;
                void* pLocal11 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal12), 1);
                sub_0000000143D1D470((Object_143D1D470*)pLocal10, &tLocal1, 1, (Object_143D49A70*)pLocal11);
                sub_0000000143C7C260(&tLocal12);
                int nLocal13 = 0;
                sub_0000000143D9B480(pArg4, &nLocal13, pArg2);
            }
            else
            {
                void* pLocal14 = sub_0000000143C75450(pArg1->p00);
                if (sub_000000014480E990(pLocal14))
                {
                    Object_143DA5C40_7 tLocal15;
                    sub_0000000143DA6DA0(&tLocal15, Object_143DA7A60(pArg2, sub_0000000143D968C0(pArg4)));
                    sub_000000014480ECC0(pLocal14, &tLocal1, &tLocal15);
                    ((Inner_141321170*)(&tLocal15))->Inner_141321170::~Inner_141321170();
                }
            }
        }
        sub_0000000143C7C240(&tLocal2);
        sub_0000000144B4B170(&tLocal1);
    }
}
