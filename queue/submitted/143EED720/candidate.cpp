// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EED720;
struct Object_143EED720_1;
struct Object_143EED720_1
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
};
struct Object_143EED720
{
    void* _unk0x00[3];
};

void* sub_0000000143EEAF10(void*);   // 0x0000000143EEAF10
void* sub_0000000143EECAC0(void*, void*);   // 0x0000000143EECAC0
void sub_0000000143EED2F0(void*);   // 0x0000000143EED2F0
void* sub_0000000143EED540(void*, void*);   // 0x0000000143EED540
void* sub_0000000143EEF8E0(void*);   // 0x0000000143EEF8E0
void sub_0000000143EF4AE0(void*, void*);   // 0x0000000143EF4AE0
void* sub_0000000143F9B9D0(void*);   // 0x0000000143F9B9D0

// 0x0000000143EED720
void sub_0000000143EED720(Object_143EED720_1** pArg1, void* pArg2, int nArg3)
{
    Object_143EED720 tLocal1;
    sub_0000000143EECAC0(&tLocal1, sub_0000000143F9B9D0(&(*pArg1)->n200));
    if ((unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000143EEF8E0(&tLocal1) && nArg3 >= 0)
    {
        void* pLocal2 = sub_0000000143EEAF10(pArg2);
        if (pLocal2)
            sub_0000000143EF4AE0(pLocal2, sub_0000000143EED540(&tLocal1, (void*)(long long)nArg3));
    }
    sub_0000000143EED2F0(&tLocal1);
}
