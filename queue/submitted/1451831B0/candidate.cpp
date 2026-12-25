// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_1451831B0;
struct Object_1451831B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140A26150
{
    char _unk0x00[0x90];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
bool sub_0000000145056AD0(void*, void*, unsigned char);   // 0x0000000145056AD0
void* sub_000000014511D710(void*);   // 0x000000014511D710

// 0x00000001451831B0
void* sub_00000001451831B0(Object_1451831B0* pArg1, void* pArg2)
{
    Object_140A26150 tLocal1;
    sub_0000000140A18E40(&tLocal1, 16, 1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Application.Name", (unsigned long long)sub_0000000140335370(&nLocal3));
    bool bLocal4 = !sub_0000000145056AD0(&tLocal2, &tLocal1, 0);
    FreeBuffer(tLocal2);
    if (bLocal4)
        sub_00000001403BD1A0(&tLocal1, (void*)"Unknown");
    void* pLocal5 = sub_00000001403BD1A0(&tLocal1, (void*)"/");
    void* pLocal6 = sub_000000014511D710(&pArg1->n08);
    sub_00000001403BD140(pLocal5, pLocal6);
    sub_0000000140A26150(&tLocal1, pArg2);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal1));
    return pArg2;
}
