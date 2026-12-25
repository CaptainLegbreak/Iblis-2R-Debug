// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B7FE0_1;
struct Object_143CA3800;
struct Object_143CA3800_1;
struct sub_000000014B79CF68_Static;
struct Object_143CA3800_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143CA3800
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct sub_000000014B79CF68_Static
{
    ~sub_000000014B79CF68_Static();   // 0x0000000140587B00
    sub_000000014B79CF68_Static();   // 0x0000000141034B10
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    void* _unk0x00[3];
};

void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_00000001434E52C0(void*);   // 0x00000001434E52C0
void sub_0000000143CA3510(void*);   // 0x0000000143CA3510
void* sub_0000000143CA7DF0(void*, void*);   // 0x0000000143CA7DF0
void* sub_0000000143CA8600(void*, void*, void*, void*, unsigned char);   // 0x0000000143CA8600

// 0x0000000143CA3800
void* sub_0000000143CA3800(Object_143CA3800* pArg1)
{
    if (sub_00000001403C2DA0(&pArg1->n10))
        sub_0000000143CA3510(pArg1);
    static sub_000000014B79CF68_Static s_t14B79CF68;
    Object_143CA3800_1 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000143CA7DF0(&pLocal5, &s_t14B79CF68);
    void* pLocal7 = pLocal6;
    void* pLocal8 = pLocal7;
    void* pLocal9 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&pArg1->n10));
    void* pLocal10 = sub_00000001403B7FC0(&pArg1->n10);
    void* pLocal11;
    sub_0000000143CA8600(&pLocal11, pLocal10, pLocal9, pLocal8, nLocal4);
    return sub_00000001434E52C0(&s_t14B79CF68);
}
