// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD0010;
struct Object_143FD0010_1;
struct Object_143FD0010_2;
struct Object_143FD0010_2
{
    void* _unk0x00[4];
};
struct Object_143FD0010_1
{
    void* _unk0x00[12];
};
struct Object_143FD0010
{
    char _unk0x00[0x58];
};

void* sub_0000000143FB8AC0(void*, void*);   // 0x0000000143FB8AC0
void sub_0000000143FB8F90(void*);   // 0x0000000143FB8F90
void* sub_0000000143FCFCB0(void*, void*, void*, void*, void*);   // 0x0000000143FCFCB0
void* sub_0000000143FD0290(void*);   // 0x0000000143FD0290
void* sub_0000000143FD0E60(void*, void*);   // 0x0000000143FD0E60

// 0x0000000143FD0010
void sub_0000000143FD0010(Object_143FD0010* pArg1, Object_143FD0010* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143FD0010_1 tLocal3;
        sub_0000000143FB8AC0(&tLocal3, sub_0000000143FD0290(&pArg1[nLocal2]));
        Object_143FD0010_2 tLocal4;
        Object_143FD0010_2* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000143FD0E60(pLocal5, pArg3);
        void* pLocal7 = sub_0000000143FD0290(&tLocal3);
        sub_0000000143FCFCB0(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal7, pLocal6);
        if (nLocal2 == 0)
        {
            sub_0000000143FB8F90(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000143FB8F90(&tLocal3);
    }
}
