// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B12A3F0;   // 0x000000014B12A3F0
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0

namespace google { namespace protobuf { namespace internal { void DeleteEmptyString(); } } }

// 0x0000000143BC4A10
void google::protobuf::internal::DeleteEmptyString()
{
    void* pLocal1 = g_000000014B12A3F0;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_00000001403357B0(pLocal1, 1);
        return;
    }
    pLocal2 = nullptr;
}
