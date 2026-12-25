// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001414DABD0(void*);   // 0x00000001414DABD0
bool sub_00000001414DAC50(void*);   // 0x00000001414DAC50
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001414DACD0(void*);   // 0x00000001414DACD0
int sub_00000001414DB8E0(void*);   // 0x00000001414DB8E0
bool sub_00000001414DC950(void*, int);   // 0x00000001414DC950
bool sub_00000001414DC9B0(void*, int);   // 0x00000001414DC9B0
bool sub_00000001414DCA10(void*, int);   // 0x00000001414DCA10
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001414DB9E0
bool sub_00000001414DB9E0(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal2 = sub_00000001414DB8E0(pArg1);
    if (sub_00000001414DACD0(pArg1))
        sub_00000001414DC9B0(pLocal1, nLocal2);
    if (sub_00000001414DAC50(pArg1))
        sub_00000001414DCA10(pLocal1, nLocal2);
    if (sub_00000001414DABD0(pArg1))
        return sub_00000001414DC950(pLocal1, nLocal2);
}
