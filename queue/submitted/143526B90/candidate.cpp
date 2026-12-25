// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143526B90;
struct Object_143527540;
struct Object_143526B90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

void* sub_0000000143526B30(void*, void*);   // 0x0000000143526B30
void sub_0000000143527540(Object_143527540*, int);   // 0x0000000143527540

// 0x0000000143526B90
void* sub_0000000143526B90(Object_143526B90* pArg1, int nArg2)
{
    sub_0000000143527540((Object_143527540*)pArg1, nArg2);
    return sub_0000000143526B30(&pArg1->n00, (void*)(unsigned long long)(unsigned int)(nArg2 + pArg1->n18));
}
