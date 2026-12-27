// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143726710;
struct Object_143726710_1;
struct Object_143726710_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_143726710
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_00000001436F0DE0(int);   // 0x00000001436F0DE0
int sub_00000001437269A0(int, int);   // 0x00000001437269A0
int sub_00000001437269C0(int, int);   // 0x00000001437269C0
void* sub_0000000143727120(void*, int);   // 0x0000000143727120
void* sub_0000000143728DC0(void*, int, void*);   // 0x0000000143728DC0
// iblis: differs the types here are placeholders, and the code is the same

namespace OsHotkeySet { unsigned char CheckHotkey(Object_143726710* pArg1, int modifiers, int key, int* command, int* flags); }

// 0x0000000143726710
unsigned char OsHotkeySet::CheckHotkey(Object_143726710* pArg1, int modifiers, int key, int* command, int* flags)
{
    Object_143726710* pimpl = pArg1;
    int ch = sub_00000001436F0DE0(key);
    int hash = sub_00000001437269C0(modifiers, ch);
    void* pLocal4 = &pimpl->n08;
    int nLocal5;
    sub_0000000143727120(&nLocal5, hash);
    Object_143726710_1* data = (Object_143726710_1*)sub_0000000143728DC0(pLocal4, hash, &nLocal5);
    if (!data)
    {
        hash = sub_00000001437269A0(modifiers, key);
        void* pLocal7 = &pimpl->n08;
        int nLocal8;
        sub_0000000143727120(&nLocal8, hash);
        data = (Object_143726710_1*)sub_0000000143728DC0(pLocal7, hash, &nLocal8);
        if (!data)
            return 0;
    }
    *command = data->n30;
    *flags = data->n34;
    return 1;
}
