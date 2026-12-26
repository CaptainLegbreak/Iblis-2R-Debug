// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14515E960;
struct Object_14523A840;
struct Object_1452521D0;
struct Object_1452521D0_1;
struct Object_1452521D0_2;
struct Object_1452521D0_3;
struct Object_1452521D0_4;
struct Object_1452521D0_5;
struct Object_1452521D0_6;
struct Object_1452521D0_7;
struct Object_1452521D0_8;
struct Object_1452521D0_9;
struct Object_1452521D0_10;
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
struct Object_1452521D0
{
    Object_1452521D0_1* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1452521D0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x1D8];
    Object_1452521D0_2* p210;           // 0x210
};
struct Object_1452521D0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1452521D0_3
{
    void* _unk0x00[3];
};
struct Object_1452521D0_4
{
    void* _unk0x00[2];
};
struct Object_1452521D0_5
{
    void* _unk0x00[2];
};
struct Object_1452521D0_6
{
    void* _unk0x00[4];
};
struct Object_1452521D0_7
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1452521D0_8
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
};
struct Object_1452521D0_9
{
    long long _unk0x00[5];
};
struct Object_1452521D0_10
{
    long long _unk0x00[5];
};
struct Interface_1452521D0
{
    virtual void* vf0(void*, Object_14515E960, Object_14523A840);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000145246570(void*, void*);   // 0x0000000145246570
void sub_0000000145248E50(void*, void*, void*, void*, void*);   // 0x0000000145248E50
void* sub_000000014524C420(void*);   // 0x000000014524C420
void* sub_000000014524C8B0(void*);   // 0x000000014524C8B0
void sub_000000014524F020(void*);   // 0x000000014524F020
void sub_000000014524F1A0(void*);   // 0x000000014524F1A0
void* sub_000000014524F9B0(void*, void*);   // 0x000000014524F9B0
void sub_000000014524FAD0(void*, void*);   // 0x000000014524FAD0
bool sub_0000000145250430(void*);   // 0x0000000145250430
void* sub_0000000145250590(void*);   // 0x0000000145250590
void sub_0000000145250EA0(void*, unsigned short, void*, void*);   // 0x0000000145250EA0

// 0x00000001452521D0
void sub_00000001452521D0(Object_1452521D0* pArg1)
{
    void* pLocal1 = &pArg1->p00->p210;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal1, pArg1->p08, 0, (void*)"Checking binding UDP to port 6112...", (void*)"Bind.Commencing");
    struct { void* v[2]; } tLocal2;
    sub_000000014524C8B0(&tLocal2);
    Object_1452521D0_4 tLocal3;
    sub_000000014524C420(&tLocal3);
    Object_1452521D0_5 tLocal4;
    sub_000000014524C420(&tLocal4);
    Object_1452521D0_6 tLocal5;
    sub_0000000145248E50(&tLocal5, pArg1->p00, &pArg1->p08, &tLocal4, &tLocal2);
    Object_1452521D0_7 tLocal6;
    sub_000000014524FAD0(&tLocal2, sub_0000000145246570(&tLocal6, &tLocal5));
    sub_000000014524F1A0(&tLocal6);
    sub_000000014524F9B0(&tLocal3, ((Interface_1452521D0*)pArg1->p00->p30)->vf0(&tLocal6.n10, Object_14515E960(0, 0x17E0), Object_14523A840(&tLocal2, 0)));
    sub_000000014524F020(&tLocal6.n10);
    if (((Object_1452521D0_8*)sub_0000000145250590(&tLocal2))->n08 == 0x17E0)
    {
        void* pLocal7 = &pArg1->p00->p210;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal7, pArg1->p08, 1, (void*)"\tSuccess.", (void*)"Bind.Success|port=6112");
    }
    else
    {
        void* pLocal8 = &pArg1->p00->p210;
        Object_1452521D0_10 tLocal10;
        Object_1452521D0_9 tLocal9;
        ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal8, pArg1->p08, 2, c_str(sub_000000014376CC50(&tLocal9, (void*)"\tBound to port %u", ((Object_1452521D0_8*)sub_0000000145250590(&tLocal2))->n08)), c_str(sub_000000014376CC50(&tLocal10, (void*)"Bind.Success|port=%u", ((Object_1452521D0_8*)sub_0000000145250590(&tLocal2))->n08)));
        FreeBuffer(*(Buffer*)(&tLocal9));
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    void* pLocal11 = &pArg1->n10;
    void* pLocal12 = sub_0000000145250430(&tLocal4) ? (void*)(&tLocal4) : (void*)(&tLocal3);
    void* pLocal13 = pLocal12;
    unsigned short nLocal14 = ((Object_1452521D0_8*)sub_0000000145250590(&tLocal2))->n08;
    sub_0000000145250EA0(pLocal11, nLocal14, &tLocal2, pLocal13);
    sub_000000014524F020(&tLocal4);
    sub_000000014524F020(&tLocal3);
    sub_000000014524F1A0(&tLocal2);
}
