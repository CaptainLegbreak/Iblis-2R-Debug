// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143DEDDE0;
struct Object_143DEDDE0_1;
struct Object_143DEDDE0_1
{
    void* _unk0x00[3];
};
struct Object_143DEDDE0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void sub_000000014055D760(void*);   // 0x000000014055D760
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void* sub_00000001405DE3A0(void*, void*);   // 0x00000001405DE3A0
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143DECF20(void*, void*, void*, void*);   // 0x0000000143DECF20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143DEE6F0(void*);   // 0x0000000143DEE6F0

// 0x0000000143DEDDE0
void sub_0000000143DEDDE0(Object_143DEDDE0* pArg1, void* pArg2, void* pArg3)
{
    Object_143DEDDE0* pLocal1 = pArg1;
    Object_143DEDDE0_1 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal4 = pArg1->p10;
        void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        sub_0000000143DECF20(pLocal4, pLocal5, (void*)"[INTERNAL] CreateCharacter - RPC error", nullptr);
        return;
    }
    void* pLocal6 = pArg1->p10;
    void* pLocal7 = sub_0000000143DEE6F0(pArg3);
    void* pLocal8 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
    sub_0000000143DECF20(pLocal6, pLocal8, gszEmptyAssertText, pLocal7);
}
