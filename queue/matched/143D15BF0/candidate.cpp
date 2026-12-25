// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_143D166F0;
struct Object_143D198C0;
struct Object_143D15BF0;
struct Object_143D15BF0_1;
struct Object_143D15BF0_2;
struct Object_143D15BF0_3;
struct Object_143D15BF0_4;
struct Object_143D15BF0_5;
struct Object_143D15BF0_6;
struct Object_143D15BF0_7;
struct Object_143D15BF0_8;
struct Object_143D15BF0_9;
struct Object_143D15BF0
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
    char _unk0x130[0x58];
    int n188;                           // 0x188
    int n18C;                           // 0x18C
    char _unk0x190[0x8];
    void* p198;                         // 0x198
};
struct Object_143D15BF0_1
{
    void* p00;                          // 0x00
};
struct Object_143D15BF0_2
{
    long long _unk0x00[1];
};
struct Object_143D15BF0_3
{
    long long _unk0x00[12];
};
struct Object_143D15BF0_4
{
    long long _unk0x00[10];
};
struct Object_143D15BF0_5
{
    char _unk0x00[0xFF];
    unsigned char nFF;                  // 0xFF
};
struct Object_143D15BF0_6
{
    long long _unk0x00[5];
};
struct Object_143D15BF0_7
{
    long long _unk0x00[5];
};
struct Object_143D15BF0_8
{
    void* _unk0x00[3];
};
struct Object_143D15BF0_9
{
    char _unk0x00[0x29];
};

extern char g_000000014860A891[];   // 0x000000014860A891
extern char g_000000014860A892[];   // 0x000000014860A892
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
int sub_0000000142A16E80(char*);   // 0x0000000142A16E80
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void sub_0000000143D166F0(Object_143D166F0*, int, void*);   // 0x0000000143D166F0
void sub_0000000143D172A0(void*, void*);   // 0x0000000143D172A0
void* sub_0000000143D176E0(void*);   // 0x0000000143D176E0
void* sub_0000000143D17A20(void*, void*, void*, void*, void*);   // 0x0000000143D17A20
void sub_0000000143D18550(void*);   // 0x0000000143D18550
void* sub_0000000143D191A0(void*);   // 0x0000000143D191A0
void* sub_0000000143D191D0(void*);   // 0x0000000143D191D0
void* sub_0000000143D19440(void*);   // 0x0000000143D19440
void sub_0000000143D19530(void*, void*);   // 0x0000000143D19530
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000143D19790(void*, void*);   // 0x0000000143D19790
void sub_0000000143D19840(void*, int);   // 0x0000000143D19840
void sub_0000000143D19880(void*, int);   // 0x0000000143D19880
void* sub_0000000143D198C0(Object_143D198C0*, void*);   // 0x0000000143D198C0
void* sub_0000000143D19970(void*, void*);   // 0x0000000143D19970
void sub_0000000143D19A30(void*, void*);   // 0x0000000143D19A30
bool sub_0000000143E1F5D0();   // 0x0000000143E1F5D0
void sub_00000001448BE7A0(void*, void*, void*, void*);   // 0x00000001448BE7A0
void sub_0000000144C03020(void*);   // 0x0000000144C03020
void sub_0000000144C03090(void*);   // 0x0000000144C03090
void sub_00000001453EE360(void*);   // 0x00000001453EE360
void sub_00000001453EE3C0(void*);   // 0x00000001453EE3C0
void* sub_00000001453EEFA0(void*, void*);   // 0x00000001453EEFA0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000143D15BF0
unsigned char sub_0000000143D15BF0(Object_143D15BF0* pArg1)
{
    if (!sub_0000000143E1F5D0())
    {
        return 0;
    }
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    void* pLocal1;
    *(Object_143D15BF0_2*)&pArg1->p198 = *(Object_143D15BF0_2*)&((Object_143D15BF0_1*)sub_00000001403EF270(&pLocal1))->p00;
    Object_143D15BF0_3 tLocal2;
    sub_00000001453EE360(&tLocal2);
    sub_0000000143D19840(&tLocal2, sub_0000000142A16CE0());
    sub_0000000143D198C0((Object_143D198C0*)(&tLocal2), (void*)"0.0.0-debug");
    sub_0000000143D19880(&tLocal2, sub_0000000142A16E80((char*)"OSI"));
    Object_143D15BF0_4 tLocal3;
    sub_0000000144C03020(&tLocal3);
    void* pLocal4 = sub_0000000143D191A0(&tLocal3);
    sub_0000000143D19790(pLocal4, (void*)"server_instance");
    void* pLocal5 = sub_0000000143D19440(pLocal4);
    void* pLocal6 = &((Object_143D15BF0_5*)GetGlobalInitParams())->nFF;
    sub_0000000143D19A30(pLocal5, pLocal6);
    void* pLocal7 = sub_0000000143D191A0(&tLocal3);
    sub_0000000143D19790(pLocal7, (void*)"client_request");
    void* pLocal8 = sub_0000000143D19440(pLocal7);
    Object_143D15BF0_6 tLocal10;
    void* pLocal9 = sub_00000001453EEFA0(&tLocal2, &tLocal10);
    sub_0000000143D19970(pLocal8, pLocal9);
    FreeBuffer(*(Buffer*)(&tLocal10));
    void* pLocal11 = sub_0000000143D191D0(&tLocal3);
    sub_0000000143D19790(pLocal11, (void*)"protobuf_request");
    void* pLocal12 = sub_0000000143D19440(pLocal11);
    Object_143D15BF0_7 tLocal14;
    void* pLocal13 = sub_0000000145691A60(&tLocal2, &tLocal14);
    sub_0000000143D19530(pLocal12, pLocal13);
    FreeBuffer(*(Buffer*)(&tLocal14));
    void* pLocal15 = sub_0000000143D176E0(pArg1->p128);
    Object_143D15BF0_8 tLocal17;
    void* pLocal16 = &tLocal17;
    void* pLocal18 = pArg1;
    void* pLocal19 = (void*)sub_0000000143D166F0;
    Object_143D15BF0_9 tLocal20;
    sub_0000000143D172A0(&tLocal20, sub_0000000143D17A20(pLocal16, &pLocal19, &pLocal18, g_000000014860A891, g_000000014860A892));
    sub_00000001448BE7A0(pLocal15, &tLocal3, sub_0000000143CDABB0(pArg1->p128), &tLocal20);
    sub_0000000143D18550(&tLocal20);
    unsigned char nLocal21 = 1;
    sub_0000000144C03090(&tLocal3);
    sub_00000001453EE3C0(&tLocal2);
    return (unsigned char)nLocal21;
}
