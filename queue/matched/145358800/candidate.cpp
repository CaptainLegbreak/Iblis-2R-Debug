// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145358800;
struct Object_145358800_1;
struct Object_145358800_2;
struct Object_145358800_3;
struct Object_14535C3A0;
struct Object_145358800_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145358800_2
{
    void* _unk0x00[2];
};
struct Object_145358800_1
{
    void* _unk0x00[3];
};
struct Object_145358800
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_14535C3A0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void sub_0000000145355370(void*, int, void*);   // 0x0000000145355370
void sub_0000000145355EE0(void*);   // 0x0000000145355EE0
void* sub_00000001453562A0(void*);   // 0x00000001453562A0
void* sub_0000000145358B80(void*, void*, void*);   // 0x0000000145358B80
void* sub_000000014535A970(void*);   // 0x000000014535A970
void sub_000000014535B660(void*);   // 0x000000014535B660
void* sub_000000014535B820(void*, void*);   // 0x000000014535B820
void* sub_000000014535B8A0(void*);   // 0x000000014535B8A0
void* sub_000000014535C3A0(Object_14535C3A0*, void*);   // 0x000000014535C3A0
bool sub_000000014535D270(void*);   // 0x000000014535D270

// 0x0000000145358800
bool sub_0000000145358800(Object_14535C3A0* pArg1, Object_145358800* pArg2)
{
    *(unsigned char*)sub_000000014535B8A0(&pArg1->nE8) = pArg2->n38;
    if (pArg2->p30)
    {
        Object_145358800_1 tLocal1;
        Object_145358800_2 tLocal2;
        sub_0000000145358B80(&tLocal1, pArg2->p30, sub_00000001453562A0(sub_000000014535C3A0(pArg1, &tLocal2)));
        sub_0000000145355EE0(&tLocal2);
        if (sub_000000014535D270(&tLocal1))
        {
            sub_0000000145355370(pArg1, 1, (void*)"Cannot Read Trusted Certificates");
            bool bLocal3 = false;
            sub_000000014535B660(&tLocal1);
            return bLocal3;
        }
        sub_000000014535B820(&((Object_145358800_3*)sub_000000014535B8A0(&pArg1->nE8))->n08, sub_000000014535A970(&tLocal1));
        sub_000000014535B660(&tLocal1);
    }
    sub_0000000145355370(pArg1, 1, (void*)"SChannel Solution Initialized");
    return true;
}
