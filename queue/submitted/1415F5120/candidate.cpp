// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F5120;
struct Object_1415F5120
{
    unsigned char n00;                      // 0x00
};

void sub_000000014048CCE0(void*);   // 0x000000014048CCE0
bool sub_000000014068AC30(void*);   // 0x000000014068AC30
void sub_00000001415F5910(void*, void*);   // 0x00000001415F5910
void* sub_00000001415F5F40(void*);   // 0x00000001415F5F40
void sub_00000001415F60E0(void*);   // 0x00000001415F60E0

// 0x00000001415F5120
void sub_00000001415F5120(Object_1415F5120* pArg1)
{
    while (!sub_000000014068AC30(&pArg1->n00))
    {
        void* pLocal1 = *(void**)sub_00000001415F5F40(&pArg1->n00);
        sub_00000001415F60E0(&pArg1->n00);
        sub_00000001415F5910(pArg1, pLocal1);
    }
    sub_000000014048CCE0(&pArg1->n00);
}
