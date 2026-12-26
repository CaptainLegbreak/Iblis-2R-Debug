// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1452D3E60;
struct Object_1452D3E60_1;
struct Object_1452D3E60_2;
struct Object_1452D3E60_3;
struct Object_1452D3E60_4;
struct Object_1452D3E60
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x150];
    unsigned char n180;                 // 0x180
};
struct Object_1452D3E60_1
{
    void* _unk0x00[3];
};
struct Object_1452D3E60_2
{
    void* _unk0x00[3];
};
struct Object_1452D3E60_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1452D3E60_4
{
    unsigned char n00;                  // 0x00
};
struct Interface_1452D3E60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

int sub_00000001452D7E60(int*, int*, int, unsigned char);   // 0x00000001452D7E60
bool sub_00000001452DBCE0(void*, void*);   // 0x00000001452DBCE0
void* sub_00000001452DC2A0(void*);   // 0x00000001452DC2A0
void* sub_00000001452E1540(void*);   // 0x00000001452E1540
void* sub_00000001452E2080(void*);   // 0x00000001452E2080
void* sub_00000001452E2200(void*, void*);   // 0x00000001452E2200
void sub_00000001452E2C40(void*, void*);   // 0x00000001452E2C40
void sub_00000001452E3800(void*, void*, void*);   // 0x00000001452E3800
void* sub_00000001452E3B10(void*);   // 0x00000001452E3B10
int sub_00000001452E3B30(void*);   // 0x00000001452E3B30
void sub_00000001452E5840(void*, int);   // 0x00000001452E5840

// 0x00000001452D3E60
void sub_00000001452D3E60(Object_1452D3E60* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_1452D3E60_1 tLocal2;
    sub_00000001452E3800(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n180;
    Object_1452D3E60_2 tLocal4;
    if (sub_00000001452DBCE0(&tLocal2, sub_00000001452E2200(pLocal3, &tLocal4)) && sub_00000001452E3B30(&((Object_1452D3E60_3*)sub_00000001452DC2A0(&tLocal2))->n28) > 0)
    {
        void* pLocal5 = sub_00000001452E3B10(&((Object_1452D3E60_3*)sub_00000001452DC2A0(&tLocal2))->n28);
        Object_1452D3E60_4 tLocal7 = {};
        unsigned char nLocal6 = tLocal7.n00;
        unsigned char nLocal8 = nLocal6;
        sub_00000001452E5840(((void*)(&((Object_1452D3E60_3*)sub_00000001452DC2A0(&tLocal2))->n28)), ((int)((unsigned int)sub_00000001452D7E60((int*)((void*)(sub_00000001452E1540(pLocal5))), (int*)((void*)(sub_00000001452E2080(pLocal5))), 0, nLocal8) / ((int)(sub_00000001452E3B30(&((Object_1452D3E60_3*)sub_00000001452DC2A0(&tLocal2))->n28))))));
        ((Interface_1452D3E60*)pArg1->p28)->vf2(&((Object_1452D3E60_3*)sub_00000001452DC2A0(&tLocal2))->n28);
        void* pLocal14 = &pArg1->n180;
        sub_00000001452E2C40(pLocal14, pArg2);
    }
}
