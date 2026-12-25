// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC7D60;
struct Object_143EC7D60
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
};

extern char g_00000001489B0B08[];   // 0x00000001489B0B08
void sub_0000000143EC7D00(void*);   // 0x0000000143EC7D00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143ECABD0(void*);   // 0x0000000143ECABD0
void sub_0000000143ECAC00(void*);   // 0x0000000143ECAC00
void sub_0000000143ECC400(void*);   // 0x0000000143ECC400

// 0x0000000143EC7D60
void sub_0000000143EC7D60(Object_143EC7D60* pArg1)
{
    pArg1->p00 = g_00000001489B0B08;
    sub_0000000143ECC400(&pArg1->n38);
    sub_0000000143EC7D00(pArg1);
    sub_0000000143ECAC00(&pArg1->n38);
    sub_0000000143ECABD0(&pArg1->n18);
}
