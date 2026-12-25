// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4FDB0;
struct Object_142A4FDB0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

extern char g_00000001478F7048[];   // 0x00000001478F7048
void* sub_0000000141126DB0(void*);   // 0x0000000141126DB0
void* sub_0000000142A84B50(void*, void*, void*);   // 0x0000000142A84B50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A8B870(void*, int);   // 0x0000000142A8B870
void* sub_0000000142AB7760(void*);   // 0x0000000142AB7760

// 0x0000000142A4FDB0
void* sub_0000000142A4FDB0(void* pArg1, int nArg2)
{
    Object_142A4FDB0* pLocal1 = (Object_142A4FDB0*)sub_0000000142A8B870(pArg1, nArg2);
    ++pLocal1->n00;
    void* pLocal2 = &pLocal1->n08;
    void* pLocal3 = sub_0000000142AB7760(g_00000001478F7048);
    void* pLocal4 = sub_0000000141126DB0(g_00000001478F7048);
    return sub_0000000142A84B50(pLocal2, &pLocal4, &pLocal3);
}
