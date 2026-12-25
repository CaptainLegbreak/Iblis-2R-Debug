// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA23A0;
struct Object_143FA23A0_1;
struct Object_143FA23A0_2;
struct Object_143FA23A0_2
{
    char _unk0x00[0x28];
};
struct Object_143FA23A0_1
{
    char _unk0x00[0x1F0];
};
struct Object_143FA23A0
{
    char _unk0x00[0x1E8];
};

void sub_0000000143EED370(void*);   // 0x0000000143EED370
// iblis: differs its result is read at the size this caller uses
void sub_0000000143FA1D30(void*, void*, void*, void*, void*);   // 0x0000000143FA1D30
void* sub_0000000143FA2340(void*);   // 0x0000000143FA2340
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void* sub_0000000143FA3C90(void*, void*);   // 0x0000000143FA3C90
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0
void* sub_0000000143FA4430(void*, void*);   // 0x0000000143FA4430
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FA23A0
void sub_0000000143FA23A0(Object_143FA23A0* pArg1, Object_143FA23A0* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143FA23A0_1 tLocal1;
        sub_0000000143FA3C90(&tLocal1, sub_0000000143FA2340(pArg2));
        sub_0000000143FA4430(pArg2, sub_0000000143FA2340(pArg1));
        Object_143FA23A0_2 tLocal2;
        Object_143FA23A0_2* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000143FA3730(pLocal3, pArg3);
        void* pLocal5 = sub_0000000143FA2340(&tLocal1);
        sub_0000000143FA1D30(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal5, pLocal4);
        sub_0000000143EED370(&tLocal1);
    }
    sub_0000000143FA41F0(pArg3);
}
