// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143642D20;
struct Object_143642D20
{
    char _unk0x00[0x13];
};

void* sub_00000001436432C0(void*);   // 0x00000001436432C0
bool sub_0000000143644620(void*, void*, void*);   // 0x0000000143644620

// 0x0000000143642D20
void sub_0000000143642D20(Object_143642D20* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143644620(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_143642D20*)sub_00000001436432C0(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_143642D20*)sub_00000001436432C0(pArg4);
}
