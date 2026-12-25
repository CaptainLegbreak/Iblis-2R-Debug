// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448B3AE0;
struct Object_1448B3AE0
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                     // 0x158
};

void* sub_00000001448B82D0(void*);   // 0x00000001448B82D0
void* sub_00000001448B9490(void*, void*);   // 0x00000001448B9490
bool sub_00000001448B9650(void*);   // 0x00000001448B9650
void* sub_00000001448B9720(void*);   // 0x00000001448B9720
bool sub_0000000144A60C70(void*, void*, unsigned short, int, int);   // 0x0000000144A60C70
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000144AA0170();   // 0x0000000144AA0170

// 0x00000001448B3AE0
bool sub_00000001448B3AE0(Object_1448B3AE0* pArg1, void* pArg2, unsigned short nArg3, unsigned char nArg4, void* pArg5)
{
    if (sub_00000001448B9650(&pArg1->n158))
        return false;
    sub_00000001448B9490(&pArg1->n158, sub_00000001448B82D0(pArg5));
    void* pLocal1 = sub_00000001448B9720(&pArg1->n148);
    int nLocal2 = sub_0000000144AA0170();
    return sub_0000000144A60C70(pLocal1, pArg2, nArg3, nArg4 ? 1 : 0, nLocal2);
}
