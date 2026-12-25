// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143D1BE80;
struct Object_143D1C7D0;
struct Object_143D49A70;
struct Object_143DA9A80;
struct Object_143C8D0D0;
struct Object_143C8D0D0_1;
struct Object_143C8D0D0_2;
struct Object_143C8D0D0_3;
struct Object_143C8D0D0_4;
struct Object_143C8D0D0_5;
struct Object_143C8D0D0_6;
struct Object_143C8D0D0_7;
struct Object_143C8D0D0_8;
struct Object_143C8D0D0
{
    char _unk0x00[0x2878];
    Object_143C8D0D0_4* p2878;          // 0x2878
};
struct Object_143C8D0D0_1
{
    long long _unk0x00[5];
};
struct Object_143C8D0D0_2
{
    long long _unk0x00[4];
};
struct Object_143C8D0D0_3
{
    void* _unk0x00[6];
};
struct Object_143C8D0D0_4
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143C8D0D0_5
{
    void* p00;                          // 0x00
};
struct Object_143C8D0D0_6
{
    void* _unk0x00[6];
};
struct Object_143C8D0D0_7
{
    long long _unk0x00[438];
};
struct Object_143C8D0D0_8
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};

struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
void sub_0000000143C74130(void*, void*);   // 0x0000000143C74130
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143D1BE80(Object_143D1BE80*, void*, void*, Object_143D49A70*);   // 0x0000000143D1BE80
bool sub_0000000143D1C7D0(Object_143D1C7D0*, void*, void*, void*);   // 0x0000000143D1C7D0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143C8D0D0
unsigned char sub_0000000143C8D0D0(Object_143C8D0D0* pArg1, void* pArg2, Object_143C8D0D0_5* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 0;
    if (pArg1->p2878 && sub_0000000143DA9A80((Object_143DA9A80*)pArg1->p2878))
    {
        Object_143C8D0D0_1 tLocal2;
        GameAccountHandle(&tLocal2);
        sub_0000000143C89D80(&tLocal2, *(int*)&pArg2);
        sub_0000000143C89DC0(&tLocal2, sub_0000000143C824C0(pArg1->p2878));
        sub_0000000143C89E00(&tLocal2, 100);
        Object_143C8D0D0_2 tLocal3;
        sub_0000000144B4B120(&tLocal3);
        Object_143C8D0D0_3 tLocal4;
        sub_0000000143C7A790(&tLocal4, 0);
        void* pLocal5 = &pArg1->p2878->nF0;
        if (sub_0000000143D1C7D0((Object_143D1C7D0*)pLocal5, &tLocal2, &tLocal3, &tLocal4))
        {
            sub_0000000143C8A2C0(&tLocal4);
            nLocal1 = 1;
            pArg3->p00 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&tLocal3);
            Object_143C8D0D0_6 tLocal6;
            sub_0000000143C7A790(&tLocal6, 0);
            void* pLocal7 = &pArg1->p2878->nF0;
            Object_143C8D0D0_7 tLocal8;
            sub_0000000143D1BE80((Object_143D1BE80*)pLocal7, &tLocal8, &tLocal2, (Object_143D49A70*)(&tLocal6));
            if (sub_0000000143C7D4F0((Object_143C7D4F0*)(&tLocal8)))
            {
                sub_0000000143C8A2C0(&tLocal6);
                sub_0000000143C74130(pArg4, &((Object_143C8D0D0_8*)sub_0000000143C7D510(&tLocal8))->n70);
            }
            sub_0000000143C7BEA0(&tLocal8);
            sub_0000000143C7C260(&tLocal6);
        }
        sub_0000000143C7C260(&tLocal4);
        sub_0000000144B4B170(&tLocal3);
        ((Message_141086010*)(&tLocal2))->Message_141086010::~Message_141086010();
    }
    return (unsigned char)nLocal1;
}
