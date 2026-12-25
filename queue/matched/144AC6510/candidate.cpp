// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144ABE670;
struct Object_144AC6510;
struct Object_144AC6510_1;
struct Object_144AC6510_2;
struct Object_144AC6510_3;
struct Object_144AC6510_4;
struct Object_144AC6510_5;
struct Object_144AC6510_6;
struct Object_144AC6510_7;
struct Object_144AC6510_7
{
    char _unk0x00[0x10];
};
struct Object_144AC6510_6
{
    char _unk0x00[0x10];
};
struct Object_144AC6510_5
{
    char _unk0x00[0x10];
};
struct Object_144AC6510_4
{
    char _unk0x00[0x10];
};
struct Object_144AC6510_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144AC6510_2
{
    char _unk0x00[0x20];
};
struct Object_144AC6510_1
{
    void* _unk0x00[3];
};
struct Object_144AC6510
{
    char _unk0x00[0x188];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xF];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x37];
    int n1D0;                               // 0x1D0
    char _unk0x1D4[0x4];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2FC10(void*, void*);   // 0x0000000144A2FC10
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31500(void*, void*, void*);   // 0x0000000144A31500
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACBB00(void*, void*);   // 0x0000000144ACBB00
void* sub_0000000144ACD110(void*, void*, void*);   // 0x0000000144ACD110
bool sub_0000000144AD2A90(void*, void*);   // 0x0000000144AD2A90
void* sub_0000000144AD3070(void*);   // 0x0000000144AD3070
void* sub_0000000144AD9920(void*, void*);   // 0x0000000144AD9920
void* sub_0000000144ADA490(void*, void*, void*);   // 0x0000000144ADA490
void* sub_0000000144ADA6D0(void*);   // 0x0000000144ADA6D0
void* sub_0000000144ADA6F0(void*);   // 0x0000000144ADA6F0
int sub_0000000144B146B0(void*, int, int, int, int);   // 0x0000000144B146B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144AC6510
int sub_0000000144AC6510(Object_144AC6510* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, Buffer* pArg6)
{
    void* pLocal1 = &pArg1->n198;
    Object_144AC6510_1 tLocal2;
    sub_0000000144ADA490(pLocal1, &tLocal2, pArg6);
    void* pLocal3 = sub_0000000144ADA6F0(&pArg1->n188);
    Object_144AC6510_2 tLocal4;
    void* pLocal5;
    if (pArg1->n1D0 == 1 && sub_0000000144AD2A90(&tLocal2, (pLocal5 = &pArg1->n198, sub_0000000144AD9920(pLocal5, &tLocal4))))
        pLocal3 = sub_0000000144ADA6D0(&((Object_144AC6510_3*)sub_0000000144AD3070(&tLocal2))->n28);
    else if (!sub_00000001403975D0(pArg6) && !sub_00000001403975D0(&pArg1->n1D8) && sub_000000014066A300(pArg6, &pArg1->n1D8))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal6 = sub_0000000144AC7F90(0);
                int nLocal7 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal8;
                sub_0000000144ABE670(&tLocal8, nLocal7, pLocal6, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 332);
                Object_144AC6510_4 tLocal9;
                void* pLocal10 = sub_0000000144A2F690(&tLocal8, sub_0000000144A30F80(&tLocal9, (void*)"event", (void*)"client_not_registered"));
                Object_144AC6510_5 tLocal11;
                void* pLocal12 = sub_0000000144A30EC0(&tLocal11, (void*)"class", (void*)"rpc::Connection");
                void* pLocal13 = sub_0000000144A2F5D0(pLocal10, pLocal12);
                Object_144AC6510_6 tLocal14;
                void* pLocal15 = sub_0000000144A31500(&tLocal14, (void*)"method", &nArg3);
                void* pLocal16 = sub_0000000144A2FC10(pLocal13, pLocal15);
                Object_144AC6510_7 tLocal17;
                void* pLocal18 = sub_0000000144ACD110(&tLocal17, (void*)"serviceHash", &nArg2);
                sub_0000000144ACBB00(pLocal16, pLocal18);
                sub_0000000144ABE810(&tLocal8);
            }
        } while (0);
    }
    int nLocal19 = sub_0000000144B146B0(pLocal3, nArg2, nArg3, nArg4, nArg5);
    FreeBuffer(*pArg6);
    return nLocal19;
}
