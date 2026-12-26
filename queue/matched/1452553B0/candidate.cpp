// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14515E960;
struct Object_14523A840;
struct Object_1452553B0;
struct Object_1452553B0_1;
struct Object_1452553B0_2;
struct Object_1452553B0_3;
struct Object_1452553B0_4;
struct Object_14515E960
{
    Object_14515E960(int, unsigned short);   // 0x000000014515E960
    Object_14515E960(const Object_14515E960&);
    void* _unk0x00[7];
};
struct Object_14523A840
{
    Object_14523A840(void*, void*);   // 0x000000014523A840
    Object_14523A840(const Object_14523A840&);
    void* _unk0x00[2];
};
struct Object_1452553B0
{
    Object_1452553B0_1* p00;            // 0x00
    Object_1452553B0_2* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1452553B0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x1D8];
    Object_1452553B0_3* p210;           // 0x210
};
struct Object_1452553B0_2
{
    void* p00;                          // 0x00
};
struct Object_1452553B0_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1452553B0_4
{
    void* _unk0x00[2];
};
struct Interface_1452553B0
{
    virtual void* vf0(void*, Object_14515E960, Object_14523A840);
};

void sub_000000014524F020(void*);   // 0x000000014524F020
void* sub_000000014524F9B0(void*, void*);   // 0x000000014524F9B0

// 0x00000001452553B0
void sub_00000001452553B0(Object_1452553B0* pArg1)
{
    void* pLocal1 = &pArg1->p00->p210;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal1, pArg1->p08->p00, 3, (void*)"\tFailed. Trying any port.", (void*)"Bind.Failure");
    Object_1452553B0_4 tLocal3;
    void* pLocal2 = ((Interface_1452553B0*)pArg1->p00->p30)->vf0(&tLocal3, Object_14515E960(0, 0), Object_14523A840(pArg1->p18, 0));
    sub_000000014524F9B0(pArg1->p10, pLocal2);
    sub_000000014524F020(&tLocal3);
}
