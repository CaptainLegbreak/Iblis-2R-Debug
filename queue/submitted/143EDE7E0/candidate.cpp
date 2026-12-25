// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EDE7E0;
struct Object_143EDE7E0_1;
struct Object_143EDE7E0_2;
struct Object_143EDE7E0_3;
struct Object_143EDE7E0_3
{
    void* _unk0x00[17];
};
struct Object_143EDE7E0_2
{
    char _unk0x00[0x90];
};
struct Object_143EDE7E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143EDE7E0
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_0000000140453190();   // 0x0000000140453190
void* sub_0000000143EDE670(void*, void*, void*, void*);   // 0x0000000143EDE670
void* sub_0000000143EE0730(void*, unsigned char);   // 0x0000000143EE0730
void sub_0000000143EE45D0(void*, void*);   // 0x0000000143EE45D0

// 0x0000000143EDE7E0
void sub_0000000143EDE7E0(void* pArg1)
{
    if (pArg1)
    {
        Object_143EDE7E0 tLocal1;
        Object_143EDE7E0* pLocal2 = &tLocal1;
        Object_143EDE7E0_1 tLocal3 = {};
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)"OfflineDifficultyScaling", (unsigned long long)sub_0000000140335370(&nLocal5));
        void* pLocal6 = sub_0000000140453190();
        Object_143EDE7E0_2 tLocal7;
        Object_143EDE7E0_3 tLocal8;
        tLocal8 = *(Object_143EDE7E0_3*)sub_000000014035B680_Arg(&tLocal7, (void*)"SetOfflineDifficultyScaling", (void*)27);
        Object_143EDE7E0_3 tLocal9;
        tLocal9 = tLocal8;
        void* pLocal10 = sub_0000000143EDE670(pArg1, &tLocal9, pLocal6, &tLocal4);
        void* pLocal11 = sub_0000000143EE0730(pLocal2, tLocal3.n00);
        sub_0000000143EE45D0(pLocal10, pLocal11);
        FreeBuffer(tLocal4);
    }
}
