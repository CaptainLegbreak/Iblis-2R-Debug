// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14528C350;
struct Object_14528C350
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    char _unk0x48[0xE0];
    unsigned char n128;                 // 0x128
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
unsigned short sub_00000001452955E0(void*);   // 0x00000001452955E0

namespace LocalChatV1Impl {
// 0x000000014528C350
int GetLocalChatToonCount(Object_14528C350* pArg1)
{
    void* pLocal2;
    sub_0000000143CBF810(&pLocal2, pArg1->p40, (void*)"LocalChatV1Impl::GetLocalChatToonCount");
    unsigned short nLocal1 = sub_00000001452955E0(&pArg1->n128);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal2));
    return nLocal1;
}
}
