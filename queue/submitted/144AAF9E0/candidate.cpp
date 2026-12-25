// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AAF9E0;
struct Object_144AAF9E0_1;
struct Object_144AAF9E0_2;
struct Object_144AAF9E0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144AAF9E0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_144AAF9E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_000000014033FE80(void*);   // 0x000000014033FE80
bool sub_00000001415624B0(void*);   // 0x00000001415624B0
void* sub_0000000144A69580(void*);   // 0x0000000144A69580
void sub_0000000144A69740(void*);   // 0x0000000144A69740
bool sub_0000000144AAF890(void*, int);   // 0x0000000144AAF890
void* sub_0000000144AB2E70(void*);   // 0x0000000144AB2E70
bool sub_0000000144AB6470(void*);   // 0x0000000144AB6470

// 0x0000000144AAF9E0
unsigned char sub_0000000144AAF9E0(Object_144AAF9E0_1* pArg1)
{
    if (sub_00000001415624B0(&((Object_144AAF9E0*)sub_0000000144AB2E70(&pArg1->n30))->n20))
    {
        while (!sub_0000000144AB6470(sub_0000000144AB2E70(&pArg1->n30)))
        {
            int nLocal1 = *(int*)sub_0000000144A69580(sub_0000000144AB2E70(&pArg1->n30));
            sub_0000000144A69740(sub_0000000144AB2E70(&pArg1->n30));
            if (!sub_0000000144AAF890(pArg1, nLocal1))
                return 0;
        }
        sub_000000014033FE80(&((Object_144AAF9E0_2*)sub_0000000144AB2E70(&pArg1->n30))->n20);
    }
    return 1;
}
