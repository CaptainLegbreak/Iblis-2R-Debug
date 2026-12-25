// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E00A0;
struct Object_1430E00A0_1;
struct Object_1430E00A0_1
{
    void* _unk0x00[2];
};
struct Object_1430E00A0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_00000001430E0120(void*, void*);   // 0x00000001430E0120
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001430E2F70(void*, void*);   // 0x00000001430E2F70
void* sub_00000001430E3020(void*, void*);   // 0x00000001430E3020

// 0x00000001430E00A0
void* sub_00000001430E00A0(Object_1430E00A0* pArg1, void* pArg2)
{
    sub_00000001430E0120(pArg1, pArg2);
    Object_1430E00A0_1 tLocal1;
    sub_0000000142C86F30(&tLocal1, nullptr);
    sub_0000000142CA1670(&pArg1->n70, &tLocal1);
    sub_0000000142B6E870(&tLocal1);
    sub_00000001430E3020(&pArg1->n90, nullptr);
    return sub_00000001430E2F70(&pArg1->nB8, nullptr);
}
