// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145787B30;
struct Object_145787B30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001457878E0(void*, void*, void*, unsigned char);   // 0x00000001457878E0
bool sub_00000001457C2510(void*, void*);   // 0x00000001457C2510

// 0x0000000145787B30
bool sub_0000000145787B30(Object_145787B30* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n08);
    if (sub_00000001457C2510(pArg1, pArg2))
    {
        Buffer tLocal2;
        sub_00000001457878E0(pArg1, pArg2, InlineString16(&tLocal2), 1);
        FreeBuffer(tLocal2);
        bool bLocal3 = true;
        sub_0000000141066960(&pLocal1);
        return bLocal3;
    }
    bool bLocal4 = false;
    sub_0000000141066960(&pLocal1);
    return bLocal4;
}
