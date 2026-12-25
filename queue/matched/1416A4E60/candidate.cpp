// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A4E60;
struct Object_1416A4E60
{
    char _unk0x00[0x91];
    unsigned char n91;                      // 0x91
    char _unk0x92[0x6];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x15F];
    int n1F8;                               // 0x1F8
};

void sub_00000001406AC8E0(void*, void*);   // 0x00000001406AC8E0
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
void sub_00000001416A5840(void*);   // 0x00000001416A5840
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001416A4E60
void sub_00000001416A4E60(Object_1416A4E60* pArg1)
{
    if (pArg1->n91 && pArg1->n1F8 > 0)
    {
        if (!sub_00000001406B2920(&pArg1->n98))
        {
            void* pLocal1 = (void*)TIME_GetNanoseconds();
            sub_00000001406AC8E0(&pArg1->n98, &pLocal1);
        }
        return;
    }
    sub_00000001416A5840(pArg1);
}
