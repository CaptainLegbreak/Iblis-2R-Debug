// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145787A50;
struct Object_145787A50
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001457877C0(void*, void*, void*, unsigned char);   // 0x00000001457877C0
bool sub_00000001457C2310(void*, void*);   // 0x00000001457C2310

// 0x0000000145787A50
bool sub_0000000145787A50(Object_145787A50* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    if (sub_00000001457C2310(pArg1, pArg2))
    {
        Buffer tLocal2;
        sub_00000001457877C0(pArg1, pArg2, InlineString16(&tLocal2), 1);
        FreeBuffer(tLocal2);
        bool bLocal3 = true;
        sub_0000000141066960(&pLocal1);
        return bLocal3;
    }
    bool bLocal4 = false;
    sub_0000000141066960(&pLocal1);
    return bLocal4;
}
