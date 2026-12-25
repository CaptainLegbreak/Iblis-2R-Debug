// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143E10F40;
struct Object_143E10F40_1;
struct Object_143E10F40_2;
struct Object_143E10F40_2
{
    char _unk0x00[0x38];
};
struct Object_143E10F40_1
{
    char _unk0x00[0x10];
};
struct Object_143E10F40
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
void sub_0000000143E0FEC0(void*, void*, void*, void*);   // 0x0000000143E0FEC0
void* sub_00000001454623B0(void*);   // 0x00000001454623B0
void sub_0000000145462400(void*);   // 0x0000000145462400

// 0x0000000143E10F40
void sub_0000000143E10F40(Object_143E10F40* pArg1, void* pArg2, void* pArg3)
{
    Object_143E10F40* pLocal1 = pArg1;
    Object_143E10F40_1 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal4 = pArg1->p10;
        Object_143E10F40_2 tLocal5;
        sub_00000001454623B0(&tLocal5);
        void* pLocal6 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        sub_0000000143E0FEC0(pLocal4, pLocal6, (void*)"[INTERNAL] CreateCharactersFromTemplatesResponse - RPC error", &tLocal5);
        sub_0000000145462400(&tLocal5);
        return;
    }
    void* pLocal7 = pArg1->p10;
    void* pLocal8 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
    sub_0000000143E0FEC0(pLocal7, pLocal8, gszEmptyAssertText, pArg3);
}
