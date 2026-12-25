// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_143DAB070;
struct Object_143E29B20;
struct Object_143E2D030;
struct Object_144A28380;
struct Object_143E22250;
struct Object_143E22250_1;
struct Object_143E22250_2;
struct Object_143E29B20
{
    Object_143E29B20(void*&&, Object_143E22250*&&, void*, void*, void*);   // 0x0000000143E29B20
    Object_143E29B20(const Object_143E29B20&);
    char _unk0x00[17];
};
struct Object_143E22250
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x87];
    int nF8;                            // 0xF8
    char _unk0xFC[0xC];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x37F];
    unsigned char n488;                 // 0x488
    char _unk0x489[0x117];
    unsigned int n5A0;                  // 0x5A0
    char _unk0x5A4[0x8C];
    unsigned char n630;                 // 0x630
    char _unk0x631[0x27];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x7];
    void* p660;                         // 0x660
};
struct Object_143E22250_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[5];
    int n30;                            // 0x30
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[4];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[4];
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[4];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[4];
    int nD8;                            // 0xD8
    int _unk0xDC;
    void* _unk0xE0[15];
    unsigned char n158;                 // 0x158
    unsigned char _unk0x159;
    unsigned short _unk0x15A;
    int _unk0x15C;
    void* _unk0x160[2];
    unsigned char n170;                 // 0x170
    unsigned char _unk0x171;
    unsigned short _unk0x172;
    int _unk0x174;
    void* _unk0x178[1];
};
struct Object_143E22250_2
{
    long long _unk0x00[36];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_000000014896AF73[];   // 0x000000014896AF73
extern char g_000000014896AF85[];   // 0x000000014896AF85
extern char g_000000014896AFB2[];   // 0x000000014896AFB2
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* Static_1403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* bcToSeconds(void*);   // 0x000000014041FFC0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143DAB070(Object_143DAB070*, int);   // 0x0000000143DAB070
void sub_0000000143E23CF0(void*, int, void*, void*);   // 0x0000000143E23CF0
void sub_0000000143E26A80(void*, Object_143E29B20);   // 0x0000000143E26A80
// iblis: differs an object is passed by value
void* sub_0000000143E2A6C0(void*);   // 0x0000000143E2A6C0
void sub_0000000143E2B8C0(void*, void*);   // 0x0000000143E2B8C0
void sub_0000000143E2C490(void*);   // 0x0000000143E2C490
void sub_0000000143E2CC40(void*);   // 0x0000000143E2CC40
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void sub_0000000143E2D0B0(void*);   // 0x0000000143E2D0B0
bool sub_0000000143E2D5F0(void*);   // 0x0000000143E2D5F0
void sub_0000000143E2E290(void*, void*);   // 0x0000000143E2E290
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A285C0(void*, void*, void*, void*, void*);   // 0x0000000144A285C0
void sub_0000000144A28650(int);   // 0x0000000144A28650

// 0x0000000143E22250
void sub_0000000143E22250(Object_143E22250* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = sub_000000014037A6E0(pLocal1, pArg1->p660);
    void* pLocal3 = bcToSeconds(pLocal2);
    Object_143E22250_1 tLocal4;
    if (pArg1->n68)
    {
        if (pArg1->nF8)
        {
            sub_0000000144A28650(pArg1->nF8);
            pArg1->nF8 = 0;
        }
        sub_0000000143E2C490(&tLocal4);
        tLocal4.n00 = 0;
        tLocal4.n30 = 4;
        void* pLocal5 = pArg1->p60;
        sub_0000000143DAB070((Object_143DAB070*)pLocal5, tLocal4.n30);
        sub_0000000143E2B8C0(&tLocal4.n38, sub_0000000143E2A6C0(&pArg1->n630));
        if (sub_0000000143E2D5F0(&tLocal4.n38))
        {
            sub_0000000143E2E290(&tLocal4.n38, &tLocal4);
        }
        pArg1->n658 = 0;
        pArg1->n68 = 0;
        sub_0000000143E2CC40(&tLocal4.n38);
        sub_0000000143E2D0B0(&tLocal4);
        return;
    }
    if ((long long)pLocal3 > (long long)(unsigned long long)pArg1->n5A0)
    {
        void* pLocal6 = (void*)TIME_GetNanoseconds();
        pArg1->p660 = pLocal6;
        sub_0000000144A28380((Object_144A28380*)(&tLocal4.nB0));
        tLocal4.n170 = 0;
        tLocal4.nD8 = 0;
        int nLocal7;
        String_143E5C680(&tLocal4.n60, (void const*)"Content-Type: application/json", (unsigned long long)Allocator_143E5C680(&nLocal7));
        sub_00000001403363A0((Object_1403363A0*)(&tLocal4.n158), &tLocal4.n60);
        FreeBuffer(*(Buffer*)(&tLocal4.n60));
        Object_143E22250_2 tLocal8;
        Static_1403FBB10(&tLocal8);
        sub_00000001404109E0(&tLocal8, (void*)"{\r\t\"device_code\": \"%s\"\r}", c_str(&pArg1->n108));
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 293, "Polling for Account Linking update: %s\n", c_str(&pArg1->n488));
        if (!pArg1->nF8)
        {
            sub_0000000143E26A80(&tLocal4.n88, Object_143E29B20((void*)((void*)sub_0000000143E23CF0), +pArg1, g_000000014896AF73, g_000000014896AF85, g_000000014896AFB2));
            pArg1->nF8 = sub_0000000144A285C0(&pArg1->n488, &tLocal8, &tLocal4.nB0, &pArg1->n70, &tLocal4.n88);
            sub_0000000143E2CCA0(&tLocal4.n88);
        }
        ((Inner_141321170*)(&tLocal8))->Inner_141321170::~Inner_141321170();
        sub_0000000143E2D030((Object_143E2D030*)(&tLocal4.nB0));
    }
}
