// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D0C170;
struct Object_143C7D4F0;
struct Object_143D19E50;
struct Object_143D2A020;
struct Object_143D2A6C0;
struct Object_143D42730;
struct Object_143D2A1E0;
struct Object_143D2A1E0_1;
struct Object_143D2A1E0_2;
struct Object_143D2A1E0_3;
struct Object_143D2A1E0_4;
struct Object_143D2A1E0_5;
struct Object_143D2A1E0_6;
struct Object_143D2A1E0
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;               // 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;               // 0xD3B18
};
struct Object_143D2A1E0_1
{
    void* p00;                          // 0x00
};
struct Object_143D2A1E0_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_143D2A1E0_3
{
    void* p00;                          // 0x00
};
struct Object_143D2A1E0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143D2A1E0_5
{
    void* _unk0x00[2];
};
struct Object_143D2A1E0_6
{
    long long _unk0x00[5];
};

struct Object_143D42830
{
    void* sub_0000000143D42830();   // 0x0000000143D42830
    void* _unk0x00[1];
};
struct Object_143C7D510
{
    void* sub_0000000143C7D510();   // 0x0000000143C7D510
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140D0C170(Object_140D0C170*);   // 0x0000000140D0C170
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143D19E50(Object_143D19E50*, void*);   // 0x0000000143D19E50
int sub_0000000143D2A020(Object_143D2A020*, void*, void*);   // 0x0000000143D2A020
int sub_0000000143D2A6C0(Object_143D2A6C0*, void*, void*);   // 0x0000000143D2A6C0
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D42730(Object_143D42730*);   // 0x0000000143D42730
bool sub_0000000143D4C980(void*);   // 0x0000000143D4C980

// 0x0000000143D2A1E0
int sub_0000000143D2A1E0(Object_143D2A1E0* pArg1, Object_143D2A1E0_1* pArg2, void* pArg3)
{
    int nLocal1 = 2;
    void* pLocal2 = &pArg1->n1E188;
    if (sub_0000000143D4C980(sub_0000000143D42310(pLocal2, pArg2->p00)))
    {
        void* pLocal3 = &pArg1->n1E188;
        void* pLocal4 = sub_0000000143D42310(pLocal3, pArg2->p00);
        if (sub_00000001406011D0(&((Object_143D2A1E0_2*)((Object_143D42830*)pLocal4)->sub_0000000143D42830())->n70))
        {
            void* pLocal5 = &pArg1->nD3B18;
            if (sub_0000000143C7D4F0((Object_143C7D4F0*)sub_0000000143D42290(pLocal5, ((Object_143D2A1E0_3*)sub_00000001404B67A0(&((Object_143D2A1E0_2*)((Object_143D42830*)pLocal4)->sub_0000000143D42830())->n70))->p00)))
            {
                void* pLocal6 = &pArg1->nD3B18;
                void* pLocal7 = sub_0000000143D42290(pLocal6, ((Object_143D2A1E0_3*)sub_00000001404B67A0(&((Object_143D2A1E0_2*)((Object_143D42830*)pLocal4)->sub_0000000143D42830())->n70))->p00);
                if (sub_0000000143D42730((Object_143D42730*)(&((Object_143D2A1E0_4*)((Object_143C7D510*)pLocal7)->sub_0000000143C7D510())->n10)))
                {
                    void* pLocal8 = sub_0000000140D0C170((Object_140D0C170*)(&((Object_143D2A1E0_4*)((Object_143C7D510*)pLocal7)->sub_0000000143C7D510())->n10));
                    Object_143D2A1E0_5 tLocal9;
                    ((sub_00000001403C03E0_Pair*)pLocal8)->Make(&tLocal9);
                    nLocal1 = sub_0000000143D2A020((Object_143D2A020*)pArg1, &tLocal9, pArg3);
                    if (nLocal1 == 1)
                    {
                        void* pLocal10 = ((Object_143D42830*)pLocal4)->sub_0000000143D42830();
                        Object_143D2A1E0_6 tLocal11;
                        nLocal1 = sub_0000000143D2A6C0((Object_143D2A6C0*)pArg1, sub_0000000143D19E50((Object_143D19E50*)pLocal10, &tLocal11), pArg3);
                        ((Message_141086010*)(&tLocal11))->Message_141086010::~Message_141086010();
                    }
                }
            }
        }
    }
    return nLocal1;
}
