// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_145192440;
struct Object_145192440
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x6];
    unsigned char n40;                      // 0x40
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_0000000149395170[];   // 0x0000000149395170
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void* sub_00000001450D7350(void*, unsigned char);   // 0x00000001450D7350
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145190EC0(void*, void*);   // 0x0000000145190EC0
void* sub_0000000145192740(void*);   // 0x0000000145192740

// 0x0000000145192440
void* sub_0000000145192440(Object_145192440* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6)
{
    sub_0000000145192740(pArg1);
    pArg1->p00 = g_0000000149395170;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->n38 = nArg5;
    pArg1->n39 = nArg6;
    void* pLocal2 = &pArg1->n40;
    sub_0000000145190EC0(pLocal2, pArg4);
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal3;
        sub_0000000145127D70(&tLocal3, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 250);
        void* pLocal4 = sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&tLocal3.n68, (void*)"Binding Web ["), pArg3), (void*)"] (Tls: ");
        void* pLocal5 = sub_00000001403BD1A0(sub_00000001450D7350(pLocal4, nArg5), (void*)", Proxy: ");
        sub_00000001403BD1A0(sub_0000000144A359F0(pLocal5, nArg6), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal3));
    }
    return pArg1;
}
