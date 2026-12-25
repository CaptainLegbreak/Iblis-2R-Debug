// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000144B1F5A0(void*, void*, void*, void*, void*);   // 0x0000000144B1F5A0
extern "C" __declspec(dllimport) int FormatMessageA(int, int, int, int, void*, int, void*);
extern "C" __declspec(dllimport) void LocalFree(void*);

// 0x0000000144B1ECF0
void* sub_0000000144B1ECF0(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        long long nLocal1;
        unsigned int nLocal2 = FormatMessageA(0x1300, 0, nArg2, 0x400, &nLocal1, 0, nullptr);
        if (nLocal2 != 0)
        {
            long long nLocal3 = nLocal1;
            Buffer tLocal4;
            unsigned char nLocal5;
            sub_0000000144B1F5A0(&tLocal4, (void*)nLocal3, (void*)(nLocal3 + (unsigned long long)nLocal2), sub_0000000140335370(&nLocal5), nullptr);
            LocalFree((void*)nLocal1);
            sub_0000000140335390(pArg1, &tLocal4);
            FreeBuffer(tLocal4);
            return pArg1;
        }
    }
    InlineString16(pArg1);
    return pArg1;
}
