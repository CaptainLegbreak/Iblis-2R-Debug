// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143726630;
struct Object_143726630
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_00000001437269A0(int, int);   // 0x00000001437269A0
void* sub_0000000143727120(void*, int);   // 0x0000000143727120
void sub_0000000143727CE0(void*, int, void*);   // 0x0000000143727CE0

namespace OsHotkeySet { void RemoveHotkey(Object_143726630* pArg1, int modifiers, int key); }

// 0x0000000143726630
void OsHotkeySet::RemoveHotkey(Object_143726630* pArg1, int modifiers, int key)
{
    Object_143726630* pimpl = pArg1;
    int hash = sub_00000001437269A0(modifiers, key);
    void* pLocal3 = &pimpl->n08;
    int nLocal4;
    sub_0000000143727120(&nLocal4, hash);
    sub_0000000143727CE0(pLocal3, hash, &nLocal4);
}
