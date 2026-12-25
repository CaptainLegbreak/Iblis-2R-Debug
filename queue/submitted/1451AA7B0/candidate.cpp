// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451AA7B0;
struct Object_1451AA7B0_1;
struct Object_1451AA7B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1451AA7B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void sub_00000001450CE770(void*);   // 0x00000001450CE770
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
bool sub_00000001451AA430(void*);   // 0x00000001451AA430

// 0x00000001451AA7B0
bool sub_00000001451AA7B0(Object_1451AA7B0_1* pArg1, void* pArg2)
{
    if (!sub_00000001451AA430(pArg2))
    {
        bool bLocal1 = false;
        sub_00000001450CE770(pArg2);
        return bLocal1;
    }
    bool bLocal2 = sub_000000014034CF20(&((Object_1451AA7B0*)sub_00000001450D8630(pArg2))->n08, &pArg1->n00);
    sub_00000001450CE770(pArg2);
    return bLocal2;
}
