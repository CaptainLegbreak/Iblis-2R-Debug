// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001414DABD0(void*);   // 0x00000001414DABD0
bool sub_00000001414DAC50(void*);   // 0x00000001414DAC50
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001414DACD0(void*);   // 0x00000001414DACD0
int sub_00000001414DB8E0(void*);   // 0x00000001414DB8E0
void sub_00000001414DC7F0(void*, int);   // 0x00000001414DC7F0
void sub_00000001414DC840(void*, int);   // 0x00000001414DC840
void sub_00000001414DC890(void*, int);   // 0x00000001414DC890
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001414DB080
void sub_00000001414DB080(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal2 = sub_00000001414DB8E0(pArg1);
    if (sub_00000001414DACD0(pArg1))
    {
        sub_00000001414DC840(pLocal1, nLocal2);
        return;
    }
    if (sub_00000001414DAC50(pArg1))
    {
        sub_00000001414DC890(pLocal1, nLocal2);
        return;
    }
    if (sub_00000001414DABD0(pArg1))
        sub_00000001414DC7F0(pLocal1, nLocal2);
}
