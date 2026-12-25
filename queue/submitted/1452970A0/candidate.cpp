// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452970A0;
struct Object_1452970A0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x2];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x9F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x27];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x67];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x97];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x67];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_00000001450D7100(void*, void*);   // 0x00000001450D7100
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451E1B20(void*);   // 0x00000001451E1B20
bool sub_00000001451E28C0(void*);   // 0x00000001451E28C0
void* sub_0000000145296DF0(void*);   // 0x0000000145296DF0
void sub_000000014529D550(void*, void*, int, int);   // 0x000000014529D550
void* sub_0000000145312380(void*, void*, void*);   // 0x0000000145312380

// 0x00000001452970A0
int sub_00000001452970A0(void* pArg1)
{
    Object_1452970A0 tLocal1;
    tLocal1.n0C = 0x460;
    tLocal1.p10 = sub_0000000145296DF0(pArg1);
    if (sub_00000001403975D0(tLocal1.p10))
    {
        return 0x460;
    }
    String_143E5C680(&tLocal1.nE8, (void const*)"Agent.dat", (unsigned long long)Allocator_143E5C680(&tLocal1.n04));
    sub_0000000145312380(&tLocal1.nC0, tLocal1.p10, &tLocal1.nE8);
    FreeBuffer(*(Buffer*)(&tLocal1.nE8));
    sub_000000014529D550(&tLocal1.n20, &tLocal1.nC0, 8, 1);
    if (!sub_00000001451E28C0(&tLocal1.n20))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal1.n110), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 522);
            sub_00000001403BD140(sub_00000001403BD1A0(&tLocal1.n178, (void*)"Failed to open Agent.dat at path: "), &tLocal1.nC0);
            sub_0000000145127F90((Object_145127F90*)(&tLocal1.n110));
        }
        tLocal1.n06 = 0x460;
        sub_00000001451E1B20(&tLocal1.n20);
        FreeBuffer(*(Buffer*)(&tLocal1.nC0));
        return tLocal1.n06;
    }
    tLocal1.n00 = 0;
    sub_00000001450D7100(&tLocal1.n20, &tLocal1);
    if (!tLocal1.n00)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal1.n210), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 531);
            sub_00000001403BD140(sub_00000001403BD1A0(&tLocal1.n278, (void*)"Failed to get port from Agent.dat at path: "), &tLocal1.nC0);
            sub_0000000145127F90((Object_145127F90*)(&tLocal1.n210));
        }
        tLocal1.n08 = 0x460;
        sub_00000001451E1B20(&tLocal1.n20);
        FreeBuffer(*(Buffer*)(&tLocal1.nC0));
        return tLocal1.n08;
    }
    tLocal1.n0A = tLocal1.n00;
    sub_00000001451E1B20(&tLocal1.n20);
    FreeBuffer(*(Buffer*)(&tLocal1.nC0));
    return tLocal1.n0A;
}
