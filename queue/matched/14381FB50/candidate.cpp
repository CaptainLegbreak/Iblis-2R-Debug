// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14381FB50;
struct Object_14381FB50
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    char _unk0x20[0x110];
};

void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A45205(void*, void*);   // 0x0000000143A45205
int sub_0000000143A4520B(void*, void*);   // 0x0000000143A4520B
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetCurrentProcessId();

// 0x000000014381FB50
int sub_000000014381FB50()
{
    int nLocal1 = GetCurrentProcessId();
    void* pLocal2 = sub_0000000143A45001(15, 0);
    Object_14381FB50 tLocal3 = {};
    tLocal3.n00 = 304;
    int nLocal4 = sub_0000000143A45205(pLocal2, &tLocal3);
    while (nLocal4 != 0 && tLocal3.n08 != nLocal1)
    {
        nLocal4 = sub_0000000143A4520B(pLocal2, &tLocal3);
    }
    CloseHandle(pLocal2);
    return nLocal4 != 0 ? tLocal3.n1C : -1;
}
