// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143726470;
struct Object_143726470_1;
struct Object_143726470_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_143726470
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_00000001437269A0(int, int);   // 0x00000001437269A0
void* sub_0000000143727120(void*, int);   // 0x0000000143727120
void* sub_0000000143728BF0(void*, int, void*);   // 0x0000000143728BF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143728DC0(void*, int, void*);   // 0x0000000143728DC0
// iblis: differs the types here are placeholders, and the code is the same

namespace OsHotkeySet { unsigned char SetHotkey(Object_143726470* pArg1, int modifiers, int key, int command, int flags); }

// 0x0000000143726470
unsigned char OsHotkeySet::SetHotkey(Object_143726470* pArg1, int modifiers, int key, int command, int flags)
{
    Object_143726470* pimpl = pArg1;
    int hash = sub_00000001437269A0(modifiers, key);
    void* pLocal3 = &pimpl->n08;
    int nLocal4;
    sub_0000000143727120(&nLocal4, hash);
    Object_143726470_1* data = (Object_143726470_1*)sub_0000000143728DC0(pLocal3, hash, &nLocal4);
    if (!data)
    {
        void* pLocal6 = &pimpl->n08;
        int nLocal7;
        sub_0000000143727120(&nLocal7, hash);
        data = (Object_143726470_1*)sub_0000000143728BF0(pLocal6, hash, &nLocal7);
        if (!data)
            return 0;
    }
    data->n30 = command;
    data->n34 = flags;
    return 1;
}
