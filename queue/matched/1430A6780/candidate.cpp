// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430A6780;
struct Object_1430A6780_1;
struct Object_1430A6780_2;
struct sub_0000000142E707A0_Record;
struct Object_1430A6780_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x157];
    unsigned char n160;                     // 0x160
};
struct Object_1430A6780_1
{
    void* _unk0x00[3];
};
struct Object_1430A6780
{
    void* _unk0x00[2];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern unsigned char g_0000000147C80DB3;   // 0x0000000147C80DB3
extern char g_0000000147C826E8[];   // 0x0000000147C826E8
extern char g_000000014B0276A8[];   // 0x000000014B0276A8
extern char g_000000014B027750[];   // 0x000000014B027750
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
int sub_0000000141387E10(void*);   // 0x0000000141387E10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
float sub_0000000142E77DB0(void*, void*);   // 0x0000000142E77DB0
void sub_00000001430A7950(void*);   // 0x00000001430A7950
void* sub_00000001430A9170(void*, void*, int);   // 0x00000001430A9170
int sub_00000001430AC620(void*, void*);   // 0x00000001430AC620

// 0x00000001430A6780
void sub_00000001430A6780(Object_1430A6780_2* pArg1)
{
    Object_1430A6780 tLocal1;
    sub_000000014101AC30(&tLocal1, g_000000014B0276A8, g_0000000147C80DB3);
    Object_1430A6780_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000147C826E8, 1);
    sub_000000014102B350(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    if (!sub_0000000141387E10(&pArg1->n160))
    {
        void* pLocal3 = nullptr;
        void* pLocal4 = sub_00000001430A9170(&pArg1->n00, &pLocal3, 5);
        void* pLocal5 = &sub_0000000142B782F0()->n348;
        sub_0000000142E77DB0(pLocal5, pLocal4);
        sub_00000001430AC620(g_000000014B027750, &pArg1->n08);
        sub_00000001430A7950(pArg1);
    }
    sub_000000014101E2A0(&tLocal1);
}
