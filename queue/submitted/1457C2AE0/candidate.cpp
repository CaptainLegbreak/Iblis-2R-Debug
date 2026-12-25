// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457C2AE0;
struct Object_1457C2AE0_1;
struct Object_1457C2AE0_2;
struct Object_1457C2AE0_3;
struct Object_1457C2AE0_4;
struct Object_1457C2AE0_5;
struct Object_1457C8530_This;
struct Object_1457C8530_This
{
    void* sub_00000001457C8530(void*);   // 0x00000001457C8530
    char _unk0x00[0x8];
};
struct Object_1457C2AE0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1457C2AE0_4
{
    void* _unk0x00[2];
};
struct Object_1457C2AE0_3
{
    void* _unk0x00[3];
};
struct Object_1457C2AE0_2
{
    void* _unk0x00[3];
};
struct Object_1457C2AE0_1
{
    void* _unk0x00[3];
};
struct Object_1457C2AE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x628];
    unsigned char n640;                     // 0x640
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494A5150[];   // 0x00000001494A5150
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143665210();   // 0x0000000143665210
int sub_0000000143671220(void*, void*);   // 0x0000000143671220
int sub_0000000143671C20(void*);   // 0x0000000143671C20
void sub_0000000145157E20(void*);   // 0x0000000145157E20
void sub_00000001457C3410(void*, int, void*);   // 0x00000001457C3410
void* sub_00000001457C7480(void*, void*);   // 0x00000001457C7480
void sub_00000001457C7710(void*);   // 0x00000001457C7710
void sub_00000001457C7750(void*);   // 0x00000001457C7750
bool sub_00000001457C77D0(void*, void*);   // 0x00000001457C77D0
void* sub_00000001457C79C0(void*);   // 0x00000001457C79C0
void* sub_00000001457C79E0(void*);   // 0x00000001457C79E0
void* sub_00000001457C7A70(void*, void*, int);   // 0x00000001457C7A70
void* sub_00000001457C8430(void*, void*);   // 0x00000001457C8430
void sub_00000001457C85A0(void*);   // 0x00000001457C85A0
void* sub_000000014580D710(void*);   // 0x000000014580D710

// 0x00000001457C2AE0
void sub_00000001457C2AE0(Object_1457C2AE0* pArg1)
{
    pArg1->p00 = g_00000001494A5150;
    pArg1->p10 = nullptr;
    void* pLocal1 = &pArg1->n640;
    Object_1457C2AE0_1 tLocal2;
    sub_00000001457C8430(pLocal1, &tLocal2);
    Object_1457C2AE0_2 tLocal3;
    Object_1457C2AE0_3 tLocal4;
    for (; sub_00000001457C77D0(&tLocal2, ((Object_1457C8530_This*)(&pArg1->n640))->sub_00000001457C8530(&tLocal3)); sub_00000001457C7A70(&tLocal2, &tLocal4, 0))
    {
        Object_1457C2AE0_4 tLocal5;
        sub_00000001457C7480(&tLocal5, &((Object_1457C2AE0_5*)sub_00000001457C79E0(&tLocal2))->n08);
        Buffer tLocal6;
        unsigned char nLocal7;
        sub_00000001403353E0(&tLocal6, (void const*)"dtor", (unsigned long long)sub_0000000140335370(&nLocal7));
        void* pLocal8 = sub_000000014580D710(sub_00000001457C79C0(&tLocal5));
        void* pLocal9 = pArg1->p08;
        sub_00000001457C3410(pArg1, sub_0000000143671220(pLocal9, pLocal8), &tLocal6);
        FreeBuffer(tLocal6);
        sub_00000001457C7710(&tLocal5);
    }
    sub_00000001457C85A0(&pArg1->n640);
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"dtor", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_00000001457C3410(pArg1, sub_0000000143671C20(pArg1->p08), &tLocal10);
    FreeBuffer(tLocal10);
    sub_0000000143665210();
    sub_00000001457C7750(&pArg1->n640);
    sub_0000000145157E20(pArg1);
}
