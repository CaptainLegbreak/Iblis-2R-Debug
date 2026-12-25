// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C54390;
struct Object_143C54390_1;
struct Object_143C54390_1
{
    char _unk0x00[0x70];
};
struct Object_143C54390
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001484B036E[];   // 0x00000001484B036E
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143C53310(void*);   // 0x0000000143C53310
float sub_0000000143C59450(void*);   // 0x0000000143C59450
void* sub_0000000143C6ACC0(void*, void*, void*, int, void*, void*);   // 0x0000000143C6ACC0

// 0x0000000143C54390
void sub_0000000143C54390(Object_143C54390* pArg1)
{
    void* pLocal1 = pArg1->p120;
    void* pLocal2 = pArg1->p118;
    Buffer tLocal3;
    int nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)g_00000001484B036E, (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_143C54390_1 tLocal5;
    sub_0000000143C6ACC0(&tLocal5, &tLocal3, &pArg1->n00, 1, pLocal2, pLocal1);
    FreeBuffer(tLocal3);
    sub_0000000143C53310(&tLocal5);
    sub_0000000143C59450(&tLocal5);
}
