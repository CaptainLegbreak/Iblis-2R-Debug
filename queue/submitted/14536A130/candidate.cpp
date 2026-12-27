// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14536A130;
struct Object_14536A130
{
    char _unk0x00;
};

void sub_000000014536A3A0(void*);   // 0x000000014536A3A0
extern "C" __declspec(dllimport) int TlsAlloc();

// 0x000000014536A130
int sub_000000014536A130()
{
    int tlsIndex = TlsAlloc();
    if (tlsIndex != -1)
    {
    }
    else
    {
        Object_14536A130 tLocal2 = {};
        sub_000000014536A3A0(&tLocal2);
    }
    return tlsIndex;
}
