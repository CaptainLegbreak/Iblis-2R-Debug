// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432C47F0;
struct Object_1432C47F0
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};

void* sub_00000001432C4260(Object_14101D360*, unsigned int*, void**, unsigned int, void**);   // 0x00000001432C4260
void* sub_00000001432C44C0(void*, void*, void*);   // 0x00000001432C44C0
// iblis: differs the types here are placeholders, and the code is the same
namespace pm_win32 { namespace Instance {
bool IsCompatible(Object_1432C47F0*);   // 0x00000001432C47F0
} }
void* sub_00000001432C4BB0(void*);   // 0x00000001432C4BB0
void* sub_00000001432C4EB0(void*);   // 0x00000001432C4EB0

// 0x00000001432C3880
void* sub_00000001432C3880(void* pArg1, Object_14101D360* pArg2, Object_1432C47F0* pArg3, void* pArg4, void* pArg5)
{
    if (!pm_win32::Instance::IsCompatible(pArg3))
    {
        sub_00000001432C44C0(pArg2, pArg4, pArg5);
        return pArg2;
    }
    Object_1432C47F0* pLocal1 = pArg3;
    sub_00000001432C4260(pArg2, (unsigned int*)pArg4, (void**)pArg5, (unsigned int)sub_00000001432C4EB0(&pLocal1->n138), (void**)sub_00000001432C4BB0(&pLocal1->n138));
    return pArg2;
}
