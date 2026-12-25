// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA20D0;
struct Object_143FA20D0_1;
struct Object_143FA20D0_2;
struct Object_143FA20D0_2
{
    char _unk0x00[0x28];
};
struct Object_143FA20D0_1
{
    char _unk0x00[0x1F0];
};
struct Object_143FA20D0
{
    char _unk0x00[0x1E8];
};

float sub_0000000143EED370(void*);   // 0x0000000143EED370
void sub_0000000143FA1D30(void*, void*, void*, void*, void*);   // 0x0000000143FA1D30
void* sub_0000000143FA2340(void*);   // 0x0000000143FA2340
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void* sub_0000000143FA3C90(void*, void*);   // 0x0000000143FA3C90
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0

// 0x0000000143FA20D0
void sub_0000000143FA20D0(Object_143FA20D0* pArg1, Object_143FA20D0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
    {
        sub_0000000143FA41F0(pArg3);
        return;
    }
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143FA20D0_1 tLocal3;
        sub_0000000143FA3C90(&tLocal3, sub_0000000143FA2340(&pArg1[nLocal2]));
        Object_143FA20D0_2 tLocal4;
        Object_143FA20D0_2* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000143FA3730(pLocal5, pArg3);
        void* pLocal7 = sub_0000000143FA2340(&tLocal3);
        sub_0000000143FA1D30(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal7, pLocal6);
        if (nLocal2 == 0)
        {
            sub_0000000143EED370(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000143EED370(&tLocal3);
    }
    sub_0000000143FA41F0(pArg3);
}
