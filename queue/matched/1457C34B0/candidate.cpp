// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C34B0;
struct Object_1457C34B0_1;
struct Object_1457C34B0_2;
struct Object_1457C34B0_3;
struct Object_1457C34B0_3
{
    void* _unk0x00[2];
};
struct Object_1457C34B0_2
{
    void* _unk0x00[3];
};
struct Object_1457C34B0_1
{
    void* _unk0x00[3];
};
struct Object_1457C34B0
{
    char _unk0x00[0x640];
    unsigned char n640;                     // 0x640
};

void* sub_00000001457C7360(void*, void*);   // 0x00000001457C7360
void* sub_00000001457C7480(void*, void*);   // 0x00000001457C7480
void* sub_00000001457C7510(void*);   // 0x00000001457C7510
void sub_00000001457C76E0(void*);   // 0x00000001457C76E0
bool sub_00000001457C77D0(void*, void*);   // 0x00000001457C77D0
void* sub_00000001457C79C0(void*);   // 0x00000001457C79C0
void* sub_00000001457C7A30(void*);   // 0x00000001457C7A30
void* sub_00000001457C7AE0(void*);   // 0x00000001457C7AE0
void* sub_00000001457C8330(void*, void*);   // 0x00000001457C8330
void* sub_00000001457C8890(void*, void*);   // 0x00000001457C8890
bool sub_000000014580D730(void*);   // 0x000000014580D730

// 0x00000001457C34B0
void* sub_00000001457C34B0(Object_1457C34B0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n640;
    Object_1457C34B0_1 tLocal2;
    sub_00000001457C8330(pLocal1, &tLocal2);
    Object_1457C34B0_2 tLocal3;
    sub_00000001457C8890(pLocal1, &tLocal3);
    for (; sub_00000001457C77D0(&tLocal2, &tLocal3); sub_00000001457C7AE0(&tLocal2))
    {
        void* pLocal4;
        sub_00000001457C7360(&pLocal4, sub_00000001457C7A30(&tLocal2));
        Object_1457C34B0_3 tLocal5;
        if (sub_000000014580D730(sub_00000001457C79C0(&tLocal5)))
        {
            sub_00000001457C7480(pArg2, &tLocal5);
            sub_00000001457C76E0(&pLocal4);
            return pArg2;
        }
        sub_00000001457C76E0(&pLocal4);
    }
    sub_00000001457C7510(pArg2);
    return pArg2;
}
