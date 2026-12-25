// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457C3670;
struct Object_1457C3670_1;
struct Object_1457C3670_2;
struct Object_1457C3670_3;
struct Object_1457C3670
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
};
struct Object_1457C3670_1
{
    void* _unk0x00[3];
};
struct Object_1457C3670_2
{
    void* _unk0x00[4];
};
struct Object_1457C3670_3
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};

void* sub_00000001457C7360(void*, void*);   // 0x00000001457C7360
void sub_00000001457C76E0(void*);   // 0x00000001457C76E0
bool sub_00000001457C77D0(void*, void*);   // 0x00000001457C77D0
void* sub_00000001457C79C0(void*);   // 0x00000001457C79C0
void* sub_00000001457C7A30(void*);   // 0x00000001457C7A30
void* sub_00000001457C7AE0(void*);   // 0x00000001457C7AE0
void* sub_00000001457C8330(void*, void*);   // 0x00000001457C8330
void* sub_00000001457C8890(void*, void*);   // 0x00000001457C8890
bool sub_000000014580D730(void*);   // 0x000000014580D730

// 0x00000001457C3670
unsigned char sub_00000001457C3670(Object_1457C3670* pArg1)
{
    void* pLocal1 = &pArg1->n640;
    Object_1457C3670_1 tLocal2;
    sub_00000001457C8330(pLocal1, &tLocal2);
    Object_1457C3670_2 tLocal3;
    sub_00000001457C8890(pLocal1, &tLocal3);
    for (; sub_00000001457C77D0(&tLocal2, &tLocal3); sub_00000001457C7AE0(&tLocal2))
    {
        Object_1457C3670_3 tLocal4;
        sub_00000001457C7360(&tLocal4, sub_00000001457C7A30(&tLocal2));
        if (!sub_000000014580D730(sub_00000001457C79C0(&tLocal4.n08)))
        {
            unsigned char nLocal5 = 1;
            sub_00000001457C76E0(&tLocal4);
            return (unsigned char)nLocal5;
        }
        sub_00000001457C76E0(&tLocal4);
    }
    return 0;
}
