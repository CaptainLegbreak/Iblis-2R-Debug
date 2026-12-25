// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F8AC50;
struct Object_140F8AC50
{
    void* p00;                              // 0x00
    char _unk0x08[0x158];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x5E7];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x1407];
    unsigned char n1B50;                    // 0x1B50
};

extern char g_0000000145D93548[];   // 0x0000000145D93548
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_000000014040E380(void*);   // 0x000000014040E380
float sub_0000000140F8ABE0(void*);   // 0x0000000140F8ABE0
float sub_0000000140F8AC10(void*);   // 0x0000000140F8AC10
float sub_00000001415B0190(void*);   // 0x00000001415B0190

// 0x0000000140F8AC50
float sub_0000000140F8AC50(Object_140F8AC50* pArg1)
{
    pArg1->p00 = g_0000000145D93548;
    VectorDestructorIterator(&pArg1->n1B50, 120, 20, (void(*)(void*))sub_0000000140F8AC10);
    VectorDestructorIterator(&pArg1->n748, 64, 80, (void(*)(void*))sub_0000000140F8ABE0);
    VectorDestructorIterator(&pArg1->n160, 72, 21, (void(*)(void*))sub_000000014040E380);
    return sub_00000001415B0190(pArg1);
}
