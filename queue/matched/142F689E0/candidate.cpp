// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F689E0;
struct Object_142F6DA10;
struct Object_142F689E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x61F];
    unsigned char n640;                     // 0x640
};

void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_0000000142F6DA10(Object_142F6DA10*);   // 0x0000000142F6DA10
bool sub_0000000142F6DAA0(void*, unsigned char);   // 0x0000000142F6DAA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F689E0
bool sub_0000000142F689E0(Object_142F689E0* pArg1)
{
    unsigned char nLocal1 = sub_0000000142F6DA10((Object_142F6DA10*)sub_000000014110FCC0(&pArg1->n20));
    void* pLocal2;
    if (pArg1->n640 && (pLocal2 = sub_000000014110FCC0(&pArg1->n20), sub_0000000142F6DAA0(pLocal2, (unsigned char)(nLocal1 + 1))))
        ++nLocal1;
    return *(bool*)&nLocal1;
}
