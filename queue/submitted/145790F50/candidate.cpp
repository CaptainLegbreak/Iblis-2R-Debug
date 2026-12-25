// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAC00;
struct Object_145790F50;
struct Object_145790F50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
};

extern char g_00000001494997F8[];   // 0x00000001494997F8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_0000000145794B00(void*, void*);   // 0x0000000145794B00
void* sub_0000000145794C40(void*);   // 0x0000000145794C40
void* sub_0000000145794C90(void*);   // 0x0000000145794C90
void* sub_0000000145794D50(void*);   // 0x0000000145794D50
void* sub_0000000145794D70(void*, void*);   // 0x0000000145794D70
bool sub_00000001457DC110(void*);   // 0x00000001457DC110
void sub_00000001457DC1B0(void*);   // 0x00000001457DC1B0

// 0x0000000145790F50
void* sub_0000000145790F50(Object_145790F50* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145794D50(pArg1);
    pArg1->p00 = g_00000001494997F8;
    void* pLocal1 = &pArg1->n08;
    sub_0000000145794D70(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n48;
    sub_0000000145794B00(pLocal2, pArg2);
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n58));
    sub_000000014033A4F0(&pArg1->n68);
    sub_0000000145794C90(&pArg1->n70);
    sub_0000000145794C40(&pArg1->n90);
    if (!sub_00000001457DC110(&pArg1->n08))
        sub_00000001457DC1B0(&pArg1->n08);
    return pArg1;
}
