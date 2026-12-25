// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145311B00;
struct Object_145311B00
{
    void* _unk0x00[7];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001451F3480(void*, void*);   // 0x00000001451F3480
void* sub_00000001453127F0(void*, void*);   // 0x00000001453127F0
extern "C" __declspec(dllimport) int GetFileAttributesW(void*);

// 0x0000000145311B00
bool sub_0000000145311B00(void* pArg1)
{
    Buffer tLocal1;
    Object_145311B00 tLocal2;
    sub_00000001451F3480(&tLocal2, sub_00000001453127F0(&tLocal1, pArg1));
    FreeBuffer(tLocal1);
    int nLocal3 = GetFileAttributesW(sub_00000001433B29D0(&tLocal2));
    if (nLocal3 == -1)
    {
        bool bLocal4 = false;
        sub_000000014337E900(&tLocal2);
        return bLocal4;
    }
    bool bLocal5 = (nLocal3 & 0x10) != 0;
    sub_000000014337E900(&tLocal2);
    return bLocal5;
}
