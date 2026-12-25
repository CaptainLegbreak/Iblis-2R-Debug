// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FA0E0;
struct Object_1404FA0E0_1;
struct Object_1404FA0E0_1
{
    void* _unk0x00[3];
};
struct Object_1404FA0E0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};

extern char g_0000000149D6D198[];   // 0x0000000149D6D198
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* sub_0000000140502C40(void*, void*);   // 0x0000000140502C40
void* sub_0000000140503360(void*, void*, void*, void*);   // 0x0000000140503360
void* sub_0000000140503630(void*, void*, void*);   // 0x0000000140503630
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0

// 0x00000001404FA0E0
void sub_00000001404FA0E0(Object_1404FA0E0* pArg1)
{
    long long nLocal1 = (long long)(pArg1->n06 - 1) + 8;
    Object_1404FA0E0_1 tLocal2;
    sub_0000000140385710(&tLocal2);
    sub_00000001403990B0(&tLocal2, (void*)nLocal1);
    void* pLocal3;
    void* pLocal4;
    sub_0000000140503360(&pLocal3, pArg1, (void*)((long long)pArg1 + nLocal1), *(void**)sub_0000000140502C40(&pLocal4, &tLocal2));
    void* pLocal5 = sub_0000000140503BC0(&tLocal2);
    int nLocal6 = 0;
    sub_0000000140503630(g_0000000149D6D198, &nLocal6, pLocal5);
    sub_00000001403871B0(&tLocal2);
}
