// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BF3390(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BF3390
// iblis: differs this caller does not show the class behind the pointer
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140CB12F0
void sub_0000000140CB12F0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return;
    int nLocal1 = 1;
    void* pLocal2 = AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal2)
    {
        void* pLocal3 = sub_00000001409D4A80(pLocal2, 268, 0);
        if (pLocal3)
            nLocal1 += SkillsGetLevel(pLocal2, pLocal3, 1, 0) / 2;
    }
    nLocal1 = (nLocal1 > 1 ? nLocal1 : 1) < 15 ? nLocal1 > 1 ? nLocal1 : 1 : 15;
    if (sub_00000001409F8B50(pArg2) > 10)
        nLocal1 = 1;
    int nLocal4 = GameGetNextCastId(pArg1);
    sub_0000000140BF3390(pArg1, pArg2, pArg2, 90, 0, nLocal1, nLocal4, sub_0000000140B01F60(pArg1->gameVersion, 90, 0));
}
