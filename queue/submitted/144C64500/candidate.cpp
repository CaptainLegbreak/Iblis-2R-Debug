// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144C64500;
struct Object_144C64500
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    int n14;                                // 0x14
};

bool sub_0000000143BCE470(void*);   // 0x0000000143BCE470
void* sub_0000000143BD40B0(int);   // 0x0000000143BD40B0
bool sub_0000000144C71ED0(void*);   // 0x0000000144C71ED0
int sub_0000000144C722A0(void*);   // 0x0000000144C722A0
void* sub_0000000144C73FB0(void*);   // 0x0000000144C73FB0
int sub_00000001456F9CF0(void*);   // 0x00000001456F9CF0

// 0x0000000144C64500
int sub_0000000144C64500(Object_144C64500* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->an10[0] & 0xFF && sub_0000000144C71ED0(pArg1))
        nLocal1 = nLocal1 + (int)sub_0000000143BD40B0(sub_0000000144C722A0(pArg1)) + 1;
    if (!sub_0000000143BCE470(sub_0000000144C73FB0(pArg1)))
        nLocal1 += sub_00000001456F9CF0(sub_0000000144C73FB0(pArg1));
    pArg1->n14 = nLocal1;
    return nLocal1;
}
