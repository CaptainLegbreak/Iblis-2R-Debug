// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141967950;
struct Object_141967950_1;
struct Object_141967950_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_141967950
{
    char _unk0x00[0x110];
};

void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
void CleanBackupFile(void*, void*);   // 0x0000000141963520
class blz
{
public:
    static unsigned long long GetSystemTime();   // 0x0000000143794CB0
};

// 0x0000000141967950
unsigned char sub_0000000141967950(void** pArg1, Object_141967950_1* pArg2)
{
    Object_141967950 tLocal1;
    OpenArchiveFile(&tLocal1, *pArg1, &pArg2->n0C);
    void* pLocal2 = (void*)blz::GetSystemTime();
    CleanBackupFile(pLocal2, &tLocal1);
    return 1;
}
