// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D79940;
struct Object_142D79940
{
    void* _unk0x00[2];
};
struct Buffer
{
    void* _unk0x00[2];
};

void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
void* sub_0000000142D79860(void*, long long, long long);   // 0x0000000142D79860
void* sub_0000000142D93D00(void*, void*);   // 0x0000000142D93D00
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D79940
void* sub_0000000142D79940(Buffer* pArg1)
{
    if (!sub_00000001405338E0(sub_000000014049A420(pArg1)))
    {
        LogWrite((char const*)"Textures", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 768, (char const*)"Failed to load texture asset for %s.", sub_00000001413AD9C0(sub_000000014049A420(pArg1)));
        void* pLocal1 = nullptr;
        ReleaseBuffer(*pArg1);
        return pLocal1;
    }
    Object_142D79940 tLocal2;
    Object_142D79940* pLocal3 = &tLocal2;
    Buffer tLocal4;
    void* pLocal5 = sub_0000000142D93D00(&tLocal4, sub_000000014052F3F0(pLocal3, pArg1));
    sub_0000000140531230(pArg1, pLocal5);
    ReleaseBuffer(tLocal4);
    void* pLocal6 = sub_000000014049AB90(sub_000000014049A420(pArg1));
    void* pLocal7 = sub_00000001413AD9C0(sub_000000014049A420(pArg1));
    void* pLocal8 = sub_0000000142D79860(pLocal7, (long long)pLocal6, 0);
    ReleaseBuffer(*pArg1);
    return pLocal8;
}
