// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD02B0;
struct Object_143FD02B0_1;
struct Object_143FD02B0_2;
struct Object_143FD02B0_2
{
    void* _unk0x00[3];
};
struct Object_143FD02B0_1
{
    void* _unk0x00[12];
};
struct Object_143FD02B0
{
    char _unk0x00[0x58];
};

void* sub_0000000143FB8AC0(void*, void*);   // 0x0000000143FB8AC0
void sub_0000000143FB8F90(void*);   // 0x0000000143FB8F90
void* sub_0000000143FCFCB0(void*, void*, void*, void*, void*);   // 0x0000000143FCFCB0
void* sub_0000000143FD0290(void*);   // 0x0000000143FD0290
void* sub_0000000143FD0E60(void*, void*);   // 0x0000000143FD0E60
void* sub_0000000143FD1440(void*, void*);   // 0x0000000143FD1440

// 0x0000000143FD02B0
void sub_0000000143FD02B0(Object_143FD02B0* pArg1, Object_143FD02B0* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143FD02B0_1 tLocal1;
        sub_0000000143FB8AC0(&tLocal1, sub_0000000143FD0290(pArg2));
        sub_0000000143FD1440(pArg2, sub_0000000143FD0290(pArg1));
        Object_143FD02B0_2 tLocal2;
        Object_143FD02B0_2* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000143FD0E60(pLocal3, pArg3);
        void* pLocal5 = sub_0000000143FD0290(&tLocal1);
        sub_0000000143FCFCB0(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal5, pLocal4);
        sub_0000000143FB8F90(&tLocal1);
    }
}
