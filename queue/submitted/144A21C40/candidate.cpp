// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_0000000144A22450(void*, void*, int, unsigned char);   // 0x0000000144A22450

// 0x0000000144A21C40
void* sub_0000000144A21C40(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (sub_0000000144A22450(pArg2, &tLocal1, 1, 63))
        sub_00000001403BD140(pArg1, &tLocal1);
    else
        sub_00000001403BD1A0(pArg1, (void*)"<wstring-error>");
    void* pLocal2 = pArg1;
    FreeBuffer(tLocal1);
    return pLocal2;
}
