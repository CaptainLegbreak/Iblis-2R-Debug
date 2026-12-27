// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC5B70;
struct Object_143BC5B70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_000000014B12A410[];   // 0x000000014B12A410
// iblis: differs the types here are placeholders, and the code is the same

namespace google { namespace protobuf { namespace internal { void OnStartup(Object_143BC5B70* node, void* func); } } }

// 0x0000000143BC5B70
void google::protobuf::internal::OnStartup(Object_143BC5B70* node, void* func)
{
    node->p00 = func;
    Object_143BC5B70** current = (Object_143BC5B70**)g_000000014B12A410;
    while (*current)
    {
        current = (Object_143BC5B70**)(&(*current)->n08);
    }
    *current = node;
}
