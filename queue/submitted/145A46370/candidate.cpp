// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A46370;
struct Object_145A46370
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014954E08C[];   // 0x000000014954E08C
void* sub_0000000145A41A80(void*);   // 0x0000000145A41A80
void* sub_0000000145A4D1E0(void*);   // 0x0000000145A4D1E0

// 0x0000000145A46370
void* sub_0000000145A46370(Object_145A46370* pArg1)
{
    void* pLocal1 = sub_0000000145A41A80(sub_0000000145A4D1E0(&pArg1->n00));
    return pLocal1 ? pLocal1 : g_000000014954E08C;
}
