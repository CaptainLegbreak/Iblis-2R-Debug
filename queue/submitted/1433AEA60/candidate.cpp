// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AEA60;
struct Object_1433AEA60_1;
struct Object_1433AEA60_1
{
    char _unk0x00[0x10];
};
struct Object_1433AEA60
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x14];
    Object_1433AEA60_1 at20[1];             // 0x20
};

namespace pmD3DX12Residency { namespace Internal { namespace QueueSyncPoint {
bool IsCompleted(void*);   // 0x00000001433A0560
// iblis: differs this caller does not show the class behind the pointer
} } }
void sub_00000001433AEB00(void*, void*);   // 0x00000001433AEB00
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433AEA60
void sub_00000001433AEA60(Object_1433AEA60* pArg1, void* pArg2)
{
    for (unsigned int i = 0; i < pArg1->n08; ++i)
    {
        if (!pmD3DX12Residency::Internal::QueueSyncPoint::IsCompleted(&pArg1->at20[(unsigned long long)i]))
            sub_00000001433AEB00(&pArg1->at20[(unsigned long long)i], pArg2);
    }
}
