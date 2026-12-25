// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F52720;
struct Object_140F52720_1;
struct Object_140F52720_2;
struct Object_140F52720_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
};
struct Object_140F52720_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F52720
{
    char _unk0x00[0x18];
};

extern unsigned char g_000000014A890FEC;   // 0x000000014A890FEC
extern char g_000000014A891000[];   // 0x000000014A891000
void sub_0000000140787B80(void*);   // 0x0000000140787B80
void sub_0000000140F574B0(void*, void*);   // 0x0000000140F574B0
void* sub_0000000140F66EC0(void*, void*);   // 0x0000000140F66EC0
void* sub_0000000140F66FC0(void*);   // 0x0000000140F66FC0
void* sub_0000000140F68530(void*, void*);   // 0x0000000140F68530
void* sub_0000000140F6C220(void*);   // 0x0000000140F6C220

// 0x0000000140F52720
void* sub_0000000140F52720(void* pArg1, void* pArg2)
{
    Object_140F52720 tLocal1;
    sub_0000000140F66FC0(&tLocal1);
    if (g_000000014A890FEC)
    {
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000140F6C220(g_000000014A891000); ++nLocal2)
        {
            if ((*(Object_140F52720_1**)sub_0000000140F68530(g_000000014A891000, (void*)nLocal2))->p08 == pArg2)
            {
                Object_140F52720_2 tLocal3;
                tLocal3.n00 = 0;
                tLocal3.n08 = nLocal2;
                sub_0000000140F574B0(&tLocal1, &tLocal3);
                break;
            }
        }
    }
    sub_0000000140F66EC0(pArg1, &tLocal1);
    sub_0000000140787B80(&tLocal1);
    return pArg1;
}
