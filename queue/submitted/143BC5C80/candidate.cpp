// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143BC5C80)();

extern char g_000000014B12A418[];   // 0x000000014B12A418
extern void* g_000000014B12A420;   // 0x000000014B12A420
extern void* g_000000014B12A428;   // 0x000000014B12A428
int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
void* sub_0000000143BC6800(void*, int);   // 0x0000000143BC6800
void* sub_0000000143BC68F0(void*, int);   // 0x0000000143BC68F0
void sub_0000000143BC69E0();   // 0x0000000143BC69E0
void* sub_0000000143BC6E20(void*, void*);   // 0x0000000143BC6E20
void* sub_0000000143BC70F0(void*);   // 0x0000000143BC70F0

namespace google { namespace protobuf { void ShutdownProtobufLibrary(); } }

// 0x0000000143BC5C80
void google::protobuf::ShutdownProtobufLibrary()
{
    if (sub_000000014154EAF0(g_000000014B12A418))
        return;
    sub_0000000143BC69E0();
    if (!g_000000014B12A420)
        return;
    for (int i = 0; (unsigned long long)(long long)i < (unsigned long long)sub_0000000143BC70F0(g_000000014B12A420); ++i)
    {
        (*(Fn_143BC5C80*)sub_0000000143BC6E20(g_000000014B12A420, (void*)(long long)i))();
    }
    void* pLocal2 = g_000000014B12A420;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = sub_0000000143BC6800(pLocal2, 1);
    else
        pLocal3 = nullptr;
    g_000000014B12A420 = nullptr;
    void* pLocal4 = g_000000014B12A428;
    void* pLocal5;
    if (pLocal4)
        pLocal5 = sub_0000000143BC68F0(pLocal4, 1);
    else
        pLocal5 = nullptr;
    g_000000014B12A428 = nullptr;
}
