// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A617F0;
struct Object_144A617F0_1;
struct Object_144A617F0_2;
struct Object_144A617F0_3;
struct Object_144A617F0_4;
struct Object_144A617F0_5;
struct Object_144A617F0_6;
struct Object_144A617F0_7;
struct Object_144ABE670;
struct Object_144A617F0_7
{
    char _unk0x00[0x10];
};
struct Object_144A617F0_6
{
    char _unk0x00[0x10];
};
struct Object_144A617F0_5
{
    char _unk0x00[0x10];
};
struct Object_144A617F0_4
{
    char _unk0x00[0x10];
};
struct Object_144A617F0_3
{
    char _unk0x00[0x10];
};
struct Object_144A617F0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    int n70;                                // 0x70
    char _unk0x74[0x8C];
    unsigned char n100;                     // 0x100
};
struct Object_144A617F0_1
{
    int n00;                                // 0x00
};
struct Object_144A617F0
{
    char _unk0x00[0x38];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
float sub_0000000143E2D160(void*);   // 0x0000000143E2D160
bool sub_0000000144A25290(void*);   // 0x0000000144A25290
void sub_0000000144A25640(void*, int, void*);   // 0x0000000144A25640
void* sub_0000000144A2F590(void*, void*);   // 0x0000000144A2F590
void* sub_0000000144A2FAD0(void*, void*);   // 0x0000000144A2FAD0
void* sub_0000000144A2FC10(void*, void*);   // 0x0000000144A2FC10
void* sub_0000000144A30E80(void*, void*, void*);   // 0x0000000144A30E80
void* sub_0000000144A313C0(void*, void*, void*);   // 0x0000000144A313C0
void* sub_0000000144A31500(void*, void*, void*);   // 0x0000000144A31500
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000144A3F680(void*, int);   // 0x0000000144A3F680
void* sub_0000000144A63EB0(void*, void*);   // 0x0000000144A63EB0
void* sub_0000000144A63F70(void*, void*);   // 0x0000000144A63F70
void* sub_0000000144A64E40(void*, void*, void*);   // 0x0000000144A64E40
void* sub_0000000144A64F00(void*, void*, void*);   // 0x0000000144A64F00
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0

// 0x0000000144A617F0
void sub_0000000144A617F0(Object_144A617F0_2* pArg1, Object_144A617F0_1* pArg2)
{
    Object_144A617F0 tLocal1;
    sub_0000000144A3F680(&tLocal1, pArg2->n00);
    pArg1->n10 = 3;
    sub_00000001403965F0(&pArg1->n48);
    pArg1->n70 = 0;
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
        {
            void* pLocal2 = sub_0000000144A376D0(nullptr);
            int nLocal3 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal4;
            sub_0000000144ABE670(&tLocal4, nLocal3, pLocal2, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\connection_handler.cpp", 245);
            Object_144A617F0_3 tLocal5;
            void* pLocal6 = sub_0000000144A63EB0(&tLocal4, sub_0000000144A64E40(&tLocal5, (void*)"event", (void*)"Disconnected"));
            Object_144A617F0_4 tLocal7;
            void* pLocal8 = sub_0000000144A313C0(&tLocal7, (void*)"method", (void*)"OnDisconnectComplete");
            void* pLocal9 = sub_0000000144A2FAD0(pLocal6, pLocal8);
            Object_144A617F0_5 tLocal10;
            void* pLocal11 = sub_0000000144A64F00(&tLocal10, (void*)"address", &pArg1->n18);
            void* pLocal12 = sub_0000000144A63F70(pLocal9, pLocal11);
            Object_144A617F0_6 tLocal13;
            void* pLocal14 = sub_0000000144A30E80(&tLocal13, (void*)"port", &pArg1->n40);
            void* pLocal15 = sub_0000000144A2F590(pLocal12, pLocal14);
            Object_144A617F0_7 tLocal16;
            void* pLocal17 = sub_0000000144A31500(&tLocal16, (void*)"status", &pArg2->n00);
            sub_0000000144A2FC10(pLocal15, pLocal17);
            sub_0000000144ABE810(&tLocal4);
        }
    } while (0);
    if (sub_0000000144A25290(&pArg1->n100))
    {
        void* pLocal18 = &pArg1->n100;
        sub_0000000144A25640(pLocal18, pArg1->n08, &tLocal1);
    }
    sub_0000000143E2D160(&tLocal1);
}
