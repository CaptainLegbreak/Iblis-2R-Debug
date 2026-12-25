// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DFA50;
struct Object_1439DFA50
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};

void* sub_000000014033C580();   // 0x000000014033C580
void sub_00000001439DF930(void*, int);   // 0x00000001439DF930
void sub_00000001439DF960(void*);   // 0x00000001439DF960
void* sub_0000000143AFC0CC(void*);   // 0x0000000143AFC0CC

// 0x00000001439DFA50
void sub_00000001439DFA50()
{
    Object_1439DFA50 tLocal1;
    sub_00000001439DF930(&tLocal1, 0x80000001);
    if (!(tLocal1.an00[3] & 0x8000000))
        sub_00000001439DF960((void*)"CPU doesn't support RDTSCP instruction.");
    sub_00000001439DF930(&tLocal1, 0x80000007);
    if (!(tLocal1.an00[3] & 0x100))
    {
        char* pLocal2 = (char*)sub_0000000143AFC0CC((void*)"TRACY_NO_INVARIANT_CHECK");
        if (!pLocal2 || pLocal2[0] != 49)
            sub_00000001439DF960((void*)"CPU doesn't support invariant TSC.\nDefine TRACY_NO_INVARIANT_CHECK=1 to ignore this error, *if you know what you are doing*.");
    }
    sub_000000014033C580();
}
