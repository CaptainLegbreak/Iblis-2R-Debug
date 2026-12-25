// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14522A4E0;
struct Object_14522A4E0_1;
struct Object_14522A4E0_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_14522A4E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001451A2C20(void*);   // 0x00000001451A2C20
void* sub_00000001451AA4B0(void*);   // 0x00000001451AA4B0

// 0x000000014522A4E0
int sub_000000014522A4E0(Object_14522A4E0* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"LocalWebsocketHttpRequestV1::GetParameterCount");
    int nLocal2 = (int)sub_00000001451A2C20(&((Object_14522A4E0_1*)sub_00000001451AA4B0(&pArg1->n10))->nB0);
    sub_0000000143CBFE50(&pLocal1);
    return nLocal2;
}
