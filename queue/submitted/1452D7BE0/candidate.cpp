// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452D7BE0;
struct Object_1452D7BE0_1;
struct Object_1452D7BE0_1
{
    char _unk0x00[0x28];
};
struct Object_1452D7BE0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_00000001452D5FF0(void*, void*);   // 0x00000001452D5FF0
void* sub_00000001452D8660(void*);   // 0x00000001452D8660
void* sub_00000001452D8690(void*);   // 0x00000001452D8690
void sub_00000001452DB530(void*);   // 0x00000001452DB530
void sub_000000014541C200(void*, void*, void*);   // 0x000000014541C200

// 0x00000001452D7BE0
void sub_00000001452D7BE0(Object_1452D7BE0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p18, (void*)"ClientSdk::Protocol<4999248527594765829,class classic::protocol::external::v1::game_management::GameManagementClient>::Rpc");
    Object_1452D7BE0_1 tLocal2;
    sub_00000001452D5FF0(&tLocal2, *(void**)sub_00000001452D8660(pArg3));
    sub_000000014541C200(pArg1, sub_00000001452D8690(pArg2), &tLocal2);
    sub_00000001452DB530(&tLocal2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
