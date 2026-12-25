// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415F2EC0;
struct Object_1415F2EC0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
};

namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void* sub_00000001415F6580(void*);   // 0x00000001415F6580

// 0x00000001415F2EC0
bool sub_00000001415F2EC0(Object_1415F2EC0* pArg1, void* pArg2)
{
    if (*(int*)&pArg2 < 0 || (void*)(long long)(*(int*)&pArg2) >= sub_00000001415F6580(&pArg1->n558))
    {
        return false;
    }
    if (!UISystem::GetRenderingToHD())
    {
        return false;
    }
    return sub_00000001415F6580(&pArg1->n558) > (void*)0;
}
