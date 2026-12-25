// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14516F430_1;
struct Object_145171730;
struct Object_145171730_1;
struct Object_145171730_2;
struct Object_145171730_3;
struct Object_145171730_4;
struct Object_145171730
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x67];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x97];
};
struct Object_145171730_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    Object_145171730_3* p18;            // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27F];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_145171730_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145171730_3
{
    Object_145171730_2* p00;            // 0x00
};
struct Object_145171730_4
{
    long long _unk0x00[2];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_0000000142A1A690(void*, unsigned char);   // 0x0000000142A1A690
unsigned long long sub_0000000143794D30();   // 0x0000000143794D30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451617D0(void*, void*);   // 0x00000001451617D0
void* sub_0000000145165DF0(void*, void*, void*);   // 0x0000000145165DF0
void sub_000000014516DF30(void*, void*);   // 0x000000014516DF30
void sub_000000014516F430(Object_14516F430_1*, unsigned char);   // 0x000000014516F430

// 0x0000000145171730
void sub_0000000145171730(Object_145171730_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145171730 tLocal1;
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal1.nA0), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 418);
        sub_00000001403BD1A0(&tLocal1.n108, (void*)"bsSocketConnected");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1.nA0));
    }
    tLocal1.p00 = (void*)sub_0000000143794D30();
    if (pArg2)
    {
        void* pLocal2 = pArg1->p08;
        sub_0000000142A1A690(pLocal2, 0);
    }
    if (pArg1->n2B0)
    {
        sub_000000014516F430((Object_14516F430_1*)pArg1, 1);
    }
    tLocal1.p08 = pArg1->p18;
    tLocal1.p10 = pArg1->p18->p00->p08;
    *(Object_145171730_4*)(&tLocal1.n30) = *(Object_145171730_4*)sub_0000000145165DF0(&tLocal1.n40, pArg1, &tLocal1);
    sub_00000001451617D0(&tLocal1.n78, &tLocal1.n30);
    unsigned char nLocal3;
    String_143E5C680(&tLocal1.n50, (void const*)"TcpClientImpl::bsSocketConnected", (unsigned long long)Allocator_143E5C680(&nLocal3));
    tLocal1.p18 = ((void* (*)(void*, void*, void*))tLocal1.p10)(tLocal1.p08, &tLocal1.n50, &tLocal1.n78);
    FreeBuffer(*(Buffer*)(&tLocal1.n50));
    ((sub_0000000140064930_Slot*)(&tLocal1.n78))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    tLocal1.p20 = &pArg1->n30;
    sub_000000014516DF30(tLocal1.p20, &tLocal1.p18);
}
