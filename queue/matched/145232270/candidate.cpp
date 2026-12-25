// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145232270;
struct Object_145232270
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
};

void* sub_0000000143CD36C0(void*, void*, void*);   // 0x0000000143CD36C0
void* sub_000000014523A320(void*);   // 0x000000014523A320
bool sub_00000001452504B0(void*);   // 0x00000001452504B0
void* sub_00000001452505B0(void*);   // 0x00000001452505B0
void sub_000000014525D000(void*);   // 0x000000014525D000
void* sub_000000014525DB00(void*);   // 0x000000014525DB00
void* sub_000000014525DB20(void*);   // 0x000000014525DB20

// 0x0000000145232270
void* sub_0000000145232270(Object_145232270* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!sub_00000001452504B0(&pArg1->n260))
    {
        sub_000000014523A320(pArg2);
        return pArg2;
    }
    if (nArg3)
        sub_000000014525D000(sub_00000001452505B0(&pArg1->n260));
    void* pLocal1 = sub_000000014525DB20(sub_00000001452505B0(&pArg1->n260));
    void* pLocal2 = sub_000000014525DB00(sub_00000001452505B0(&pArg1->n260));
    sub_0000000143CD36C0(pArg2, pLocal2, pLocal1);
    return pArg2;
}
