// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D77640;
struct Object_142D77640
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void UploadTextureDataFromFile(void*, void*, void*);   // 0x0000000142D7CFA0

// 0x0000000142D77640
void sub_0000000142D77640(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    UploadTextureDataFromFile(&((Object_142D77640*)sub_000000014106B4B0(pArg2))->n38, pArg3, pArg4);
}
