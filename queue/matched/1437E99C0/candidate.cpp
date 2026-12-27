// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _MEMORY_BASIC_INFORMATION;
struct Object_1437E99C0_1;
struct Object_1437E99C0_2;
struct Object_1437E99C0_3;
struct _IMAGE_SECTION_HEADER;
struct _IMAGE_SECTION_HEADER
{
    char _unk0x00[0x8];
    unsigned int Misc;                      // 0x08
    unsigned int VirtualAddress;            // 0x0C
    unsigned int SizeOfRawData;             // 0x10
    char _unk0x14[0x14];
};
struct Object_1437E99C0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x2];
    unsigned short n06;                     // 0x06
    char _unk0x08[0xC];
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    unsigned char an18[1];                  // 0x18
};
struct Object_1437E99C0_2
{
    char _unk0x00[0x210];
};
struct Object_1437E99C0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x3A];
    int n3C;                                // 0x3C
};
struct _MEMORY_BASIC_INFORMATION
{
    char _unk0x00[0x8];
    Object_1437E99C0_1* AllocationBase;     // 0x08
    char _unk0x10[0x28];
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
extern "C" __declspec(dllimport) int GetModuleFileNameW(void*, void*, int);
extern "C" __declspec(dllimport) void* GetModuleHandleW(int);
extern "C" __declspec(dllimport) void* VirtualQuery(void*, void*, int);
extern "C" __declspec(dllimport) void WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437E99C0
void sGetLogicalAddress(long long addr, void* moduleName, int moduleNameSize, int* section, int* offset)
{
    SStrCopySafe(moduleName, (void*)"<unknown>", (void*)(unsigned long long)(unsigned int)moduleNameSize);
    *offset = 0;
    *section = 0;
    _MEMORY_BASIC_INFORMATION memInfo;
    void* numBytesCopied = VirtualQuery((void*)addr, &memInfo, 48);
    if (!numBytesCopied)
        return;
    Object_1437E99C0_1* module = memInfo.AllocationBase;
    if (!module)
        module = (Object_1437E99C0_1*)GetModuleHandleW(0);
    Object_1437E99C0_2 wname;
    if (!GetModuleFileNameW(module, &wname, 260))
        return;
    if (!module)
        return;
    Object_1437E99C0_1* dosHdr = module;
    if (dosHdr->n00 != 0x5A4D)
        return;
    if (dosHdr->n3C == 0)
        return;
    Object_1437E99C0_3* ntHdr = (Object_1437E99C0_3*)((long long)module + (long long)dosHdr->n3C);
    if (ntHdr->n00 != 0x4550)
        return;
    _IMAGE_SECTION_HEADER* imageSection = (_IMAGE_SECTION_HEADER*)(&ntHdr->an18[(unsigned long long)(unsigned int)ntHdr->n14]);
    unsigned int rva = (unsigned int)(addr - (long long)module);
    for (unsigned int i = 0; i < ntHdr->n06; ++i, ++imageSection)
    {
        unsigned int sectionStart = imageSection->VirtualAddress;
        unsigned int sectionEnd = sectionStart + (imageSection->SizeOfRawData > imageSection->Misc ? imageSection->SizeOfRawData : imageSection->Misc);
        if (rva >= sectionStart && rva <= sectionEnd)
        {
            *section = i + 1;
            *offset = rva - sectionStart;
            WideCharToMultiByte(0xFDE9, 0, &wname, -1, moduleName, moduleNameSize, nullptr, nullptr);
            break;
        }
    }
}
