// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CBFE50;
struct Object_14521E450;
struct Object_14521E450_1;
struct Object_14521E450_2;
struct Object_14521E450_2
{
    char _unk0x00[0x28];
};
struct Object_14521E450_1
{
    char _unk0x00[0x28];
};
struct Object_14521E450
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x78];
    unsigned char nA0;                      // 0xA0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014500F570(void*);   // 0x000000014500F570
int sub_0000000145186D60(void*, void*, void*);   // 0x0000000145186D60
int sub_0000000145186E10(void*, void*, void*);   // 0x0000000145186E10
void* sub_0000000145220030(void*, void*);   // 0x0000000145220030
void* sub_0000000145220260(void*, void*);   // 0x0000000145220260
void* sub_0000000145223F40(void*, void*);   // 0x0000000145223F40
void* sub_0000000145223FB0(void*, void*);   // 0x0000000145223FB0

// 0x000000014521E450
unsigned char sub_000000014521E450(Object_14521E450* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::BindWebApiRoute");
    void* pLocal2 = &pArg1->nA0;
    Object_14521E450_1 tLocal3;
    void* pLocal4;
    sub_0000000145220260(&tLocal3, *(void**)sub_0000000145223FB0(&pLocal4, pArg1));
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"web-api", (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000145186D60(pLocal2, &tLocal5, &tLocal3);
    FreeBuffer(tLocal5);
    sub_000000014500F570(&tLocal3);
    void* pLocal7 = &pArg1->nA0;
    Object_14521E450_2 tLocal8;
    void* pLocal9;
    sub_0000000145220030(&tLocal8, *(void**)sub_0000000145223F40(&pLocal9, pArg1));
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"web-api/(.*)", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_0000000145186E10(pLocal7, &tLocal10, &tLocal8);
    FreeBuffer(tLocal10);
    sub_000000014500F570(&tLocal8);
    unsigned char nLocal12 = 1;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return nLocal12;
}
