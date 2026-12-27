// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C47F0;
struct Object_1432EB900;
struct Resources_1409C8530;
struct Object_1432EB900
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Resources_1409C8530
{
    void* _unk0x00[18];
};

namespace pm_win32 { namespace Instance {
bool IsCompatible(Object_1432C47F0*);   // 0x00000001432C47F0
} }
void* sub_00000001432EAF60(void*, void*, void*);   // 0x00000001432EAF60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001432EB1A0(Resources_1409C8530*);   // 0x00000001432EB1A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432EBAF0(void*, void*, void*, void*, void*);   // 0x00000001432EBAF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432EB900
void sub_00000001432EB900(Object_1432EB900* pArg1, Object_1432C47F0* pArg2, void* pArg3)
{
    if (pm_win32::Instance::IsCompatible(pArg2))
    {
        Object_1432C47F0* pLocal1 = pArg2;
        Resources_1409C8530 tLocal2;
        sub_00000001432EAF60(&tLocal2, pLocal1, pArg1->p20);
        void* pLocal3;
        sub_00000001432EBAF0(pArg1, &pLocal3, pLocal1, pArg3, &tLocal2);
        sub_00000001432EB1A0(&tLocal2);
    }
}
