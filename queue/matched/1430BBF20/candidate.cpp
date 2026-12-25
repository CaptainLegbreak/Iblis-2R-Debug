// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BBF20;
struct Object_1430BBF20_1;
struct Object_1430BBF20_2;
struct Object_1430BBF20_2
{
    Object_1430BBF20_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1430BBF20_1
{
    char _unk0x00[0x200];
};
struct Object_1430BBF20
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
};

void sub_00000001430B8D70(void*, void*, unsigned char);   // 0x00000001430B8D70
void* sub_00000001430B98C0(void*, void*, void*);   // 0x00000001430B98C0

// 0x00000001430BBF20
void* sub_00000001430BBF20(Object_1430BBF20_2* pArg1, Object_1430BBF20* pArg2)
{
    Object_1430BBF20* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001430B98C0(&pLocal1->n200, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001430B8D70(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
