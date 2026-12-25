// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517D8E0;
struct Object_14517D8E0
{
    char _unk0x00[0xB1];
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0xDE];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000145177630(void*, void*);   // 0x0000000145177630
void* sub_000000014517BD00(void*, void*);   // 0x000000014517BD00
void sub_0000000145180690(void*, void*);   // 0x0000000145180690

// 0x000000014517D8E0
void sub_000000014517D8E0(Object_14517D8E0* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n1C8);
    pArg1->nB1 = 0;
    sub_00000001403965F0(&pArg1->n190);
    if (sub_0000000145177630(&pArg1->n1B8, nullptr))
    {
        void* pLocal2 = &pArg1->n1B8;
        sub_0000000145180690(pLocal2, nullptr);
        sub_000000014517BD00(&pArg1->n1B8, nullptr);
    }
    sub_0000000141066960(&pLocal1);
}
