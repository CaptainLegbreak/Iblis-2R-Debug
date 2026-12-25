// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CC3240;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452A9960;
struct Object_1452A9960_1;
struct Object_1452A9960_2;
struct Object_1452A9960_3;
struct Object_1452A9960_4;
struct Object_1452A9960_5;
struct Object_1452A9960
{
    void* _unk0x00[5];
};
struct Object_1452A9960_1
{
    Object_1452A9960_2* p00;            // 0x00
};
struct Object_1452A9960_2
{
    char _unk0x00[0x38];
    Object_1452A9960_5* p38;            // 0x38
    char _unk0x40[0x78];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                  // 0xE0
};
struct Object_1452A9960_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_1452A9960_4
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_1452A9960_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Interface_1452A9960
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
struct Left_1452A9960_1403BD140 { void* p; };
struct Right_1452A9960_1403BD140 { void* p; };
void* operator<<(Left_1452A9960_1403BD140&, Right_1452A9960_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145140F00(void*, int);   // 0x0000000145140F00
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_000000014529DC90(void*);   // 0x000000014529DC90
void sub_000000014529E710(void*);   // 0x000000014529E710
void* sub_000000014529E8D0(void*, void*);   // 0x000000014529E8D0

// 0x00000001452A9960
void sub_00000001452A9960(Object_1452A9960_1* pArg1, unsigned char nArg2, Object_1452A9960_3* pArg3)
{
    Object_1452A9960 tLocal2 = {};
    void* pLocal1 = sub_000000014529DC90(&tLocal2);
    sub_000000014529E8D0(&pArg1->p00->nE0, pLocal1);
    sub_000000014529E710(&tLocal2);
    if (pArg3->n4C == 2)
    {
        return;
    }
    if (nArg2 && !sub_00000001403975D0(&pArg3->n00))
    {
        Erase(&pArg1->p00->nB8, &pArg3->n00);
        ((Interface_1452A9960*)(&pArg1->p00->p38))->vf3();
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_1452A9960_4 tLocal3;
        sub_0000000145127D70((Object_145127D70*)(&tLocal3), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\game_version_impl.cpp", 475);
        void* pLocal4 = sub_00000001403BD1A0(&tLocal3.n68, (void*)"Failed to download remote bootloader: ");
        int nLocal5 = pArg3->n4C;
        void* pLocal6 = sub_00000001403BD1A0(sub_0000000145140F00(pLocal4, nLocal5), (void*)" [");
        int nLocal7 = pArg3->n48;
        sub_00000001403BD1A0((*(Left_1452A9960_1403BD140*)(sub_00000001403BD1A0(sub_0000000144A359F0(pLocal6, nLocal7), (void*)": ")) << *(Right_1452A9960_1403BD140*)(&pArg3->n00)), (void*)"]");
        sub_0000000145127F90((Object_145127F90*)(&tLocal3));
    }
    void* pLocal8 = &pArg1->p00->p38;
    void* pLocal9;
    ((void (*)(void*, void*, void*))pArg1->p00->p38->p20)(pLocal8, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal9, 5, 9)), (void*)"[INTERNAL] Failed to download remote");
}
