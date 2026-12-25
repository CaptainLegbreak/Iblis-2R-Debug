// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F98770;
struct Object_140F98770
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void* sub_0000000141600200(void*);   // 0x0000000141600200

// 0x0000000140F98770
void sub_0000000140F98770(void* pArg1)
{
    int nLocal1 = g_000000014A890FD4 == 1 ? 0 : 1;
    for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_0000000140F6A800(nLocal1); ++nLocal2)
    {
        sub_0000000141600200(((Object_140F98770*)pArg1)->p178);
    }
}
