// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140659F60;
struct UNIT;
struct Object_140659F60
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                     // 0x1F4
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0x128];
    unsigned long long nTimestamp;          // 0x138
};

void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014053C230(UNIT*, int, int);   // 0x000000014053C230
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140659F60
bool sub_0000000140659F60(UNIT* pArg1)
{
    if ((long long)sub_0000000143701610() > (long long)pArg1->nTimestamp)
    {
        if (pArg1->dwAnimMode == 0)
            sub_000000014053BCA0(pArg1, 72, 3, 0, 0, 0, 0);
        else
            sub_000000014053C230(pArg1, 0, 72);
        pArg1->nTimestamp = (unsigned long long)(&((Object_140659F60*)sub_0000000143701610())->n1F4);
    }
    return true;
}
