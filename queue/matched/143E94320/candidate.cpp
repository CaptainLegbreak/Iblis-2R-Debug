// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E94320;
struct Object_143E94320
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x50034];
    void* p50040;                           // 0x50040
    unsigned char n50048;                   // 0x50048
    char _unk0x50049[0x7];
    int n50050;                             // 0x50050
    int n50054;                             // 0x50054
    unsigned char n50058;                   // 0x50058
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void sub_000000014378F680(void*);   // 0x000000014378F680
void* sub_0000000143E946C0(void*, void*, int);   // 0x0000000143E946C0

// 0x0000000143E94320
void sub_0000000143E94320(Object_143E94320* pArg1)
{
    sub_000000014033ABD0(&pArg1->n50058, 0);
    while (pArg1->n08 != 0)
    {
        if (!sub_0000000143E946C0(pArg1, nullptr, 1))
            break;
    }
    sub_000000014378F680(&pArg1->n50048);
    pArg1->p50040 = nullptr;
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n50050 = 0;
    pArg1->n50054 = 0;
}
