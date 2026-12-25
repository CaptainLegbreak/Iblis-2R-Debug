// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141995770;
struct Object_141995770
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_000000014198D380(void*, void*);   // 0x000000014198D380
void sub_000000014198E100(void*);   // 0x000000014198E100
void* sub_00000001419929D0(void*);   // 0x00000001419929D0
bool sub_0000000141993420(void*);   // 0x0000000141993420
void* sub_0000000141993B50(void*, void*);   // 0x0000000141993B50
void sub_0000000141995700(void*);   // 0x0000000141995700

// 0x0000000141995770
bool sub_0000000141995770(Object_141995770* pArg1)
{
    void* pLocal1;
    sub_000000014198D380(&pLocal1, &pArg1->n08);
    if (sub_0000000141993420(&pArg1->n10))
    {
        bool bLocal2 = false;
        sub_000000014198E100(&pLocal1);
        return bLocal2;
    }
    void* pLocal3 = &pArg1->n10;
    sub_0000000141993B50(pLocal3, sub_00000001419929D0(&pArg1->n30));
    sub_0000000141995700(&pArg1->n30);
    bool bLocal4 = true;
    sub_000000014198E100(&pLocal1);
    return bLocal4;
}
