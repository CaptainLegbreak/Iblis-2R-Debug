// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C47F0;
struct Object_143355050;
struct Object_143355050_1;
struct Object_143355050_1
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_143355050
{
    void* _unk0x00[20];
};

namespace pm_win32 { namespace Instance {
bool IsCompatible(Object_1432C47F0*);   // 0x00000001432C47F0
} }
void* sub_00000001433BD7F0(void*, void*, void*);   // 0x00000001433BD7F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001433BDA60(void*);   // 0x00000001433BDA60
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001433BE690(void*, void*, void*, void*, void*);   // 0x00000001433BE690
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143355050
void sub_0000000143355050(Object_143355050_1* pArg1, Object_1432C47F0* pArg2, void* pArg3)
{
    if (pm_win32::Instance::IsCompatible(pArg2))
    {
        Object_1432C47F0* pLocal1 = pArg2;
        Object_143355050 tLocal2;
        sub_00000001433BD7F0(&tLocal2, pLocal1, pArg1->p70);
        void* pLocal3;
        sub_00000001433BE690(pArg1, &pLocal3, pLocal1, pArg3, &tLocal2);
        sub_00000001433BDA60(&tLocal2);
    }
}
