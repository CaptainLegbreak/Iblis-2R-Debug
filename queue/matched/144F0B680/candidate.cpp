// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_144F0B680;
struct Object_144F0B680
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x17];
    int n140;                               // 0x140
    char _unk0x144[0x34];
    void* p178;                             // 0x178
    char _unk0x180[0x80];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x27];
    unsigned char n228;                     // 0x228
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000144F0D7E0(void*, int);   // 0x0000000144F0D7E0
void sub_0000000144F0DE80(void*);   // 0x0000000144F0DE80
void* sub_0000000144F13CB0(void*);   // 0x0000000144F13CB0

// 0x0000000144F0B680
void sub_0000000144F0B680(Object_144F0B680* pArg1)
{
    sub_0000000140387B90((LootFilterString*)(&pArg1->n200), sub_0000000144F13CB0(pArg1->p178));
    pArg1->n140 = 1;
    void* pLocal1 = pArg1->p178;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_0000000144F0D7E0(pLocal1, 1);
    else
        pLocal2 = nullptr;
    pArg1->p178 = nullptr;
    if (pArg1->n128)
        sub_0000000144F0DE80(&pArg1->n228);
}
