// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1415D5540)(void*, void*);
struct Object_1415D5540;
struct Object_1415D5540_1;
struct Object_1415D5540_1
{
    void* _unk0x00[2];
};
struct Object_1415D5540
{
    void* _unk0x00[2];
};

void* sub_00000001415D5CF0(void*);   // 0x00000001415D5CF0

// 0x00000001415D5540
void sub_00000001415D5540(Object_1415D5540_1* pArg1, long long nArg2, long long nArg3, Object_1415D5540* pArg4, Fn_1415D5540 pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        Fn_1415D5540 pLocal2 = pArg5;
        Object_1415D5540 tLocal3;
        tLocal3 = *pArg4;
        Object_1415D5540_1 tLocal4;
        tLocal4 = pArg1[nLocal1];
        if (!pLocal2(&tLocal4, &tLocal3))
            break;
        pArg1[nArg3] = *(Object_1415D5540_1*)sub_00000001415D5CF0(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_1415D5540_1*)sub_00000001415D5CF0(pArg4);
}
