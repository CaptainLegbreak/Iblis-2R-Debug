// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CBFE50;
struct Object_14526B830;
struct Object_14526B830_1;
struct Object_14526B830_1
{
    char _unk0x00[0x10];
};
struct Object_14526B830
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
class Debug
{
public:
    static void Trap();   // 0x00000001450398C0
};
void* sub_00000001450D0DE0(void*, void*);   // 0x00000001450D0DE0
void* sub_000000014526C450(void*, void*);   // 0x000000014526C450
void sub_000000014526C8E0(void*);   // 0x000000014526C8E0
void* sub_000000014526C980(void*, void*);   // 0x000000014526C980
void* sub_000000014526C9E0(void*, void*);   // 0x000000014526C9E0
bool sub_000000014526CB60(void*);   // 0x000000014526CB60
void* sub_000000014526CBA0(void*);   // 0x000000014526CBA0

// 0x000000014526B830
void sub_000000014526B830(Object_14526B830* pArg1, void* pArg2, double dArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p10, nullptr);
    if (!pArg2)
    {
        if (0 != 1)
            Debug::Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->n18;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = sub_000000014526C9E0(pLocal2, &tLocal3);
    FreeBuffer(tLocal3);
    if (!sub_000000014526CB60(pLocal5))
    {
        Buffer tLocal6;
        Object_14526B830_1 tLocal7;
        sub_000000014526C980(pLocal5, sub_000000014526C450(&tLocal7, sub_000000014376CC50(&tLocal6, (void*)"client.metric.%s", pArg2)));
        sub_000000014526C8E0(&tLocal7);
        FreeBuffer(tLocal6);
    }
    sub_00000001450D0DE0(sub_000000014526CBA0(pLocal5), &dArg3);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
