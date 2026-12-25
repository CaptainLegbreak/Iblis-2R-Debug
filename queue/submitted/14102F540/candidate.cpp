// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102F540;
struct Registry_1409A3300;
struct Object_14102F540
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void sub_00000001404C7390(Registry_1409A3300*, void*);   // 0x00000001404C7390
void* sub_00000001409AF050(unsigned char, int);   // 0x00000001409AF050
void sub_0000000141031A50(void*);   // 0x0000000141031A50
void* sub_00000001410336E0(void*);   // 0x00000001410336E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014103A190(void*);   // 0x000000014103A190
void* sub_000000014103C960(void*);   // 0x000000014103C960

// 0x000000014102F540
void sub_000000014102F540(Object_14102F540* pArg1)
{
    sub_000000014103A190(&pArg1->nA8);
    void* pLocal1;
    while (pLocal1 = sub_00000001409AF050(3, (int)sub_000000014103C960(&pArg1->nA8)))
    {
        sub_00000001404C7390((Registry_1409A3300*)sub_00000001410336E0(&pArg1->nA8), pLocal1);
    }
    sub_0000000141031A50(&pArg1->nA8);
}
