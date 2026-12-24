// True while the flag 0x142A8D00F is set and 0x14009A5A0 finds something for the id 0x142A8D06C (type 1). Written
// from the disassembly.

extern bool g_0000000149DCCEF7;   // 0x0000000149DCCEF7
extern int g_0000000149DCCF54;   // 0x0000000149DCCF54
void* sub_000000014039C7B0(int nId, int nType);   // 0x000000014039C7B0

// 0x0000000140578150
bool sub_0000000140578150()
{
    return g_0000000149DCCEF7 && sub_000000014039C7B0(g_0000000149DCCF54, 1) != nullptr;
}
