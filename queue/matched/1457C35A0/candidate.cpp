// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457C35A0;
struct Object_1457C35A0_1;
struct Object_1457C35A0_2;
struct Object_1457C35A0_3;
struct Object_1457C35A0
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
};
struct Object_1457C35A0_1
{
    void* _unk0x00[3];
};
struct Object_1457C35A0_2
{
    void* _unk0x00[4];
};
struct Object_1457C35A0_3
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

// 0x00000001457C35A0
unsigned long long sub_00000001457C35A0(Object_1457C35A0* pArg1)
{
    unsigned long long nLocal1 = 0;
    void* pLocal2 = &pArg1->n640;
    Object_1457C35A0_1 tLocal3;
    sub_00000001457C8330(pLocal2, &tLocal3);
    Object_1457C35A0_2 tLocal4;
    sub_00000001457C8890(pLocal2, &tLocal4);
    for (; sub_00000001457C77D0(&tLocal3, &tLocal4); sub_00000001457C7AE0(&tLocal3))
    {
        Object_1457C35A0_3 tLocal5;
        sub_00000001457C7360(&tLocal5, sub_00000001457C7A30(&tLocal3));
        if (sub_000000014580D730(sub_00000001457C79C0(&tLocal5.n08)))
        {
            ++nLocal1;
        }
        sub_00000001457C76E0(&tLocal5);
    }
    return nLocal1;
}
