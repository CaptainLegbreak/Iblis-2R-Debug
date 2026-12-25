// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14534BD20;
struct Object_14534BD20
{
    char c00;                               // 0x00
    char _unk0x01[0x6];
};

void sub_000000014534BC90(void*, int, void*, void*, int);   // 0x000000014534BC90

// 0x000000014534BD20
void sub_000000014534BD20(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = 1;
    Object_14534BD20* pLocal2 = (Object_14534BD20*)(&pArg1);
    nLocal1 = -1;
    ++pLocal2;
    for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < 8; ++nLocal3)
    {
        sub_000000014534BC90((void*)(long long)pLocal2->c00, 2, pArg2, pArg3, nArg4);
        pLocal2 = (Object_14534BD20*)((long long)pLocal2 + (long long)nLocal1);
    }
}
