// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143BC5BF0)();
struct Object_143BC5BF0;
struct Object_143BC5BF0
{
    Fn_143BC5BF0 p00;                       // 0x00
    Object_143BC5BF0* p08;                  // 0x08
};

extern Object_143BC5BF0* g_000000014B12A410;   // 0x000000014B12A410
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
        Object_143BC5BF0* current = g_000000014B12A410;
        g_000000014B12A410 = nullptr;
        while (current)
        {
            current->p00();
            current = current->p08;
        }
        g_000000014B12A41D = 1;
    }
}
