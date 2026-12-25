// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000143E30C90(void*, void*, void*);   // 0x0000000143E30C90
void* sub_00000001457A0A80(void*, void*, void*);   // 0x00000001457A0A80

// 0x000000014579FF20
bool sub_000000014579FF20(LootFilterString* pArg1)
{
    bool bLocal1 = true;
    Buffer tLocal2;
    String_000000014005D040(pArg1, sub_00000001457A0A80(&tLocal2, pArg1, (void*)"0"));
    FreeBuffer(tLocal2);
    if (sub_00000001403975D0(pArg1))
        sub_0000000140387B90(pArg1, (void*)"0");
    if (sub_0000000143E30C90(pArg1, (void*)"0123456789", nullptr) != (void*)-1)
        bLocal1 = false;
    return bLocal1;
}
