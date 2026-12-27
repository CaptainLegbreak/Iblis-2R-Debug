// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143BC5BF0)();
namespace google { namespace protobuf { namespace internal { struct ProtobufStartupStruct; }}}
namespace google { namespace protobuf { namespace internal {
struct ProtobufStartupStruct
{
    Fn_143BC5BF0 m_func;                    // 0x00
    ProtobufStartupStruct* m_next;          // 0x08
};
}}}

extern google::protobuf::internal::ProtobufStartupStruct* g_000000014B12A410;   // 0x000000014B12A410
extern char g_000000014B12A418[];   // 0x000000014B12A418
extern unsigned char g_000000014B12A41C;   // 0x000000014B12A41C
extern unsigned char g_000000014B12A41D;   // 0x000000014B12A41D
extern Fn_143BC5BF0 g_000000014B12A438;   // 0x000000014B12A438
int sub_0000000142A22270(void*, int);   // 0x0000000142A22270

namespace google { namespace protobuf { void StartupProtobufLibrary(); } }

// 0x0000000143BC5BF0
void google::protobuf::StartupProtobufLibrary()
{
    if (sub_0000000142A22270(g_000000014B12A418, 0))
        return;
    if (!g_000000014B12A41C)
    {
        g_000000014B12A41C = 1;
        if (g_000000014B12A438)
            g_000000014B12A438();
        google::protobuf::internal::ProtobufStartupStruct* current = g_000000014B12A410;
        g_000000014B12A410 = nullptr;
        while (current)
        {
            current->m_func();
            current = current->m_next;
        }
        g_000000014B12A41D = 1;
    }
}
