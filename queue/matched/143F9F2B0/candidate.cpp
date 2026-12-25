// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9F2B0;
struct Object_143F9F2B0_1;
struct Object_143F9F2B0_1
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Object_143F9F2B0
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};

void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000143EED370(void*);   // 0x0000000143EED370

// 0x0000000143F9F2B0
bool sub_0000000143F9F2B0(void* pArg1, Object_143F9F2B0_1* pArg2, Object_143F9F2B0* pArg3)
{
    void* pLocal1 = sub_0000000140F44550(pArg3->n30);
    void* pLocal2 = sub_0000000140F44550(pArg2->n30);
    bool bLocal3 = sub_0000000143776CB0(pLocal2, pLocal1) < 0;
    sub_0000000143EED370(pArg2);
    sub_0000000143EED370(pArg3);
    return bLocal3;
}
