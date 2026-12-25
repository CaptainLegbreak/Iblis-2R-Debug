// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14521E2D0;
struct Object_14521E2D0_1;
struct Object_14521E2D0_2;
struct Object_14521E2D0_3;
struct Object_14521E2D0_4;
struct Object_14521E2D0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14521E2D0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14521E2D0_2
{
    void* _unk0x00[4];
};
struct Object_14521E2D0_1
{
    void* _unk0x00[3];
};
struct Object_14521E2D0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x300];
    unsigned char n328;                     // 0x328
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
class Debug
{
public:
    static void Trap();   // 0x00000001450398C0
};
void sub_0000000145183FB0(void*, void*, void*);   // 0x0000000145183FB0
void* sub_0000000145195360(void*);   // 0x0000000145195360
bool sub_0000000145225E20(void*, void*);   // 0x0000000145225E20
void* sub_0000000145226420(void*);   // 0x0000000145226420
void* sub_000000014522CD80(void*, void*);   // 0x000000014522CD80
void* sub_000000014522E5C0(void*, void*, void*);   // 0x000000014522E5C0
void* sub_000000014522EB40(void*);   // 0x000000014522EB40

// 0x000000014521E2D0
void sub_000000014521E2D0(Object_14521E2D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::HttpResponseSendData");
    void* pLocal2 = &pArg1->n328;
    Object_14521E2D0_1 tLocal3;
    sub_000000014522E5C0(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->n328;
    Object_14521E2D0_2 tLocal5;
    if (sub_0000000145225E20(&tLocal3, sub_000000014522CD80(pLocal4, &tLocal5)))
    {
        if (0 != 1)
            Debug::Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_14521E2D0_3* pLocal6 = (Object_14521E2D0_3*)sub_000000014522EB40(&((Object_14521E2D0_4*)sub_0000000145226420(&tLocal3))->n08);
    void* pLocal7 = sub_0000000145195360(&pLocal6->n20);
    sub_0000000145183FB0(pLocal7, pArg3, pArg4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
