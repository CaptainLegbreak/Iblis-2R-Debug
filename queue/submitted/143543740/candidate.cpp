// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143543740;
struct Object_143543740_1;
struct Object_143543740_2;
struct Object_143543740_3;
struct Object_143543740_4;
struct Object_143543740_5;
struct Object_143543740_6;
struct Object_143543740_7;
struct Object_143543740_7
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
};
struct Object_143543740_6
{
    char _unk0x00[0x10];
};
struct Object_143543740_5
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143543740_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_143543740_6 t08;                 // 0x08
    int n18;                                // 0x18
    Object_143543740_5 t1C;                 // 0x1C
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};
#pragma pack(pop)
struct Object_143543740_3
{
    Object_143543740_5 t00;                 // 0x00
    Object_143543740_4* p10;                // 0x10
};
struct Object_143543740_2
{
    char _unk0x00[0x10];
};
struct Object_143543740_1
{
    Object_143543740_6 t00;                 // 0x00
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_143543740
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014353D730(void*, void*);   // 0x000000014353D730
int sub_000000014353F280(void*);   // 0x000000014353F280
void* sub_0000000143542C70(void*, unsigned int);   // 0x0000000143542C70
void* sub_0000000143544200(void*, int);   // 0x0000000143544200
void* sub_0000000143544970(void*);   // 0x0000000143544970
void* sub_0000000143545E20(void*, void*);   // 0x0000000143545E20
void* sub_0000000143548C10(void*);   // 0x0000000143548C10
void* sub_0000000143548E70(void*);   // 0x0000000143548E70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143543740
unsigned char sub_0000000143543740(void* pArg1, Object_143543740* pArg2, Object_143543740_1* pArg3)
{
    Object_143543740* pLocal1 = pArg2;
    void* pLocal2 = &pArg3->n18;
    Object_143543740_2* pLocal3 = (Object_143543740_2*)sub_0000000143548C10(pLocal2);
    for (Object_143543740_2* pLocal4 = (Object_143543740_2*)sub_0000000143548E70(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143543740_2* pLocal5 = pLocal3;
        Object_143543740_3* pLocal6 = (Object_143543740_3*)sub_000000014353D730(pLocal1->p00, pLocal5);
        if (pLocal6)
        {
            pLocal6->p10->t1C = pLocal6->t00;
            pLocal6->p10->n38 = 16;
            pLocal6->p10->t08 = pArg3->t00;
            pLocal6->p10->n18 = sub_000000014353F280(&pArg3->n10);
            Object_143543740_7* pLocal7 = (Object_143543740_7*)sub_0000000143545E20(pLocal1->p08, &pLocal6->t00);
            if (pLocal7)
            {
                pLocal6->p10->n2C = sub_000000014353F280(&pLocal7->n10);
                pLocal6->p10->p30 = sub_0000000143544970(sub_0000000143542C70(pLocal1->p10, pLocal7->n18));
                sub_0000000143544200(&pLocal6->p10->n00, 1);
            }
            else
            {
                if (0 != 1)
                    LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 227, (char const*)"Invalid encoding table: missing e-spec.");
                return 6;
            }
        }
    }
    return 0;
}
