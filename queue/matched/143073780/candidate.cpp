// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143073780;
struct Object_143073780_1;
struct Object_143073780_2;
struct Object_143073780_3;
struct Object_143073780_3
{
    void* _unk0x00[8];
};
struct Object_143073780_2
{
    void* _unk0x00[8];
};
struct Object_143073780_1
{
    void* _unk0x00[5];
};
struct Object_143073780
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000143081EF0(void*, int);   // 0x0000000143081EF0
void* sub_000000014308A950(void*, void*, unsigned char);   // 0x000000014308A950
bool sub_000000014308BA00(void*, void*);   // 0x000000014308BA00
void* sub_000000014308BD10(void*);   // 0x000000014308BD10
void* sub_000000014308BD90(void*);   // 0x000000014308BD90
void* sub_000000014308FD70(void*, void*);   // 0x000000014308FD70
void* sub_00000001430909B0(void*, void*);   // 0x00000001430909B0

// 0x0000000143073780
int sub_0000000143073780(void* pArg1, int nArg2)
{
    int nLocal1 = sub_000000014066A710(g_0000000145C6B138);
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_143073780 tLocal3 = {};
    Object_143073780_1 tLocal4;
    sub_000000014308A950(pLocal2, &tLocal4, tLocal3.n00);
    Object_143073780_1* pLocal5 = &tLocal4;
    Object_143073780_2 tLocal6;
    sub_000000014308FD70(pLocal5, &tLocal6);
    Object_143073780_3 tLocal7;
    sub_00000001430909B0(pLocal5, &tLocal7);
    for (; sub_000000014308BA00(&tLocal6, &tLocal7); sub_000000014308BD90(&tLocal6))
    {
        int* pLocal8 = (int*)sub_000000014308BD10(&tLocal6);
        int* pLocal9 = (int*)sub_0000000143081EF0(&tLocal4, *pLocal8);
        if (*pLocal9 == nArg2)
        {
            nLocal1 = *pLocal8;
            break;
        }
    }
    return nLocal1;
}
