// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FCC4E0;
struct Object_143FCC4E0_1;
struct Object_143FCC4E0_2;
struct Object_143FD1200;
struct Object_143FCC4E0_2
{
    void* _unk0x00[2];
};
struct Object_143FCC4E0_1
{
    void* _unk0x00[3];
};
struct Object_143FCC4E0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_143FD1200
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_143FCC4E0* p10;                  // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                      // 0x48
};

extern char g_00000001489D8510[];   // 0x00000001489D8510
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000143FD0FB0(void*);   // 0x0000000143FD0FB0
void* sub_0000000143FD1200(Object_143FD1200*);   // 0x0000000143FD1200

// 0x0000000143FCC4E0
void* sub_0000000143FCC4E0(Object_143FD1200* pArg1, Object_143FCC4E0* pArg2)
{
    sub_0000000143FD1200(pArg1);
    pArg1->p00 = g_00000001489D8510;
    sub_0000000143FD0FB0(&pArg1->n48);
    pArg1->p10 = pArg2;
    Object_143FCC4E0_1 tLocal1;
    Object_143FCC4E0_1* pLocal2 = &tLocal1;
    Object_143FCC4E0_2 tLocal3;
    sub_0000000140384160_Arg(&tLocal3, sub_00000001404D02D0(sub_0000000140F44630(sub_0000000140384160_Arg(pLocal2, &pArg1->p10->n02))));
    sub_0000000140387BE0(&pArg1->n18, sub_0000000140387BE0(&pArg1->n18, &tLocal3));
    pArg1->n08 = 0;
    return pArg1;
}
