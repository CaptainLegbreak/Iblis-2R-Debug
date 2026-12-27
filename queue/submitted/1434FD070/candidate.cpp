// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ArchiveHeaderV1;
struct ArchiveHeaderV1
{
    char _unk0x00[0xC];
    unsigned short n0C;                     // 0x0C
    char _unk0x0E[0x6];
    unsigned int n14;                       // 0x14
    char _unk0x18[0x12];
    unsigned short blockoffset48;           // 0x2A
};


// 0x00000001434FD070
unsigned long long sub_00000001434FD070(ArchiveHeaderV1* pArg1)
{
    return pArg1->n0C > 0 ? (unsigned long long)(unsigned int)pArg1->blockoffset48 << 32 | (unsigned long long)pArg1->n14 : (unsigned long long)pArg1->n14;
}
